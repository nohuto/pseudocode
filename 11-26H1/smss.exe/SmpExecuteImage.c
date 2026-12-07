/*
 * XREFs of SmpExecuteImage
 * Callers:
 *     SmpExecuteCommand
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpStartServerSilo
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmLogFailureInt
 *     SmpEventWriteULONG
 *     SmpEventWriteULONGString
 *     SmpGetProcessId
 *     SmpInternalLogFailure
 *     SmpLogFailureString
 *     SmpSelectNodeNumber
 */

__int64 __fastcall SmpExecuteImage(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        __int64 a4,
        void *a5,
        int a6,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PRTL_USER_PROCESS_INFORMATION v10; // r15
  NTSTATUS v11; // ebx
  PWCH v12; // rdi
  __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // rax
  ULONG v17; // ecx
  USHORT v18; // di
  NTSTATUS v19; // edi
  int ProcessId; // eax
  HANDLE ProcessHandle; // rcx
  __int64 v22; // rax
  int v23; // eax
  PWCH v24; // r8
  HANDLE ThreadHandle; // rcx
  PWCH Buffer; // r8
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h] BYREF
  _RTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v31; // [rsp+B4h] [rbp-4Ch]
  _BYTE v32[64]; // [rsp+120h] [rbp+20h] BYREF
  char v33; // [rsp+160h] [rbp+60h] BYREF

  v31 = 0;
  v28 = 0;
  memset(&ProcessExtendedParameters, 0, sizeof(ProcessExtendedParameters));
  memset_0(v30, 0, 0x64uLL);
  v10 = (PRTL_USER_PROCESS_INFORMATION)v30;
  if ( ProcessInformation )
  {
    v10 = ProcessInformation;
  }
  ProcessParameters = 0LL;
  v11 = RtlCreateProcessParametersEx(
          &ProcessParameters,
          NtImagePathName,
          0LL,
          CurrentDirectory,
          CommandLine,
          SmpDefaultEnvironment,
          0LL,
          0LL,
          0LL,
          0LL,
          1u);
  if ( v11 >= 0 )
  {
    v17 = SmpDebug;
    if ( (a6 & 1) != 0 )
    {
      v17 = 1;
    }
    ProcessParameters->DebugFlags = v17;
    if ( (a6 & 0x400) != 0 )
    {
      ProcessParameters->Flags |= 0x40000u;
      v18 = SmpSelectNodeNumber() + 1;
    }
    else
    {
      v18 = 0;
    }
    if ( (a6 & 0x1000) != 0 )
    {
      ProcessParameters->Flags |= 0x400000u;
    }
    if ( (a6 & 0x4000) != 0 )
    {
      ProcessParameters->Flags |= 0x800000u;
    }
    if ( (a6 & 0x8000) != 0 )
    {
      ProcessParameters->Flags |= 0x80000000;
    }
    ProcessParameters->Flags |= 0x20000u;
    v10->Length = 104;
    SmpEventWriteULONGString(&SmssEvt_ExecuteImage_Start, a6, &NtImagePathName->Length);
    ProcessExtendedParameters.NodeNumber = v18;
    ProcessExtendedParameters.Version = 1;
    ProcessExtendedParameters.JobHandle = a5;
    memset(&ProcessExtendedParameters.NodeNumber + 1, 0, 44);
    v19 = RtlCreateUserProcessEx(NtImagePathName, ProcessParameters, (a6 & 0x400) != 0, &ProcessExtendedParameters, v10);
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v19 < 0 )
    {
      SmpEventWriteULONG(&SmssEvt_ExecuteImage_Stop, 0);
      if ( NtImagePathName )
      {
        Buffer = NtImagePathName->Buffer;
      }
      else
      {
        Buffer = 0LL;
      }
      SmpLogFailureString("SmpExecuteImage", 10144, Buffer, v19);
      return (unsigned int)v19;
    }
    ProcessId = SmpGetProcessId(v10->ProcessHandle);
    SmpEventWriteULONG(&SmssEvt_ExecuteImage_Stop, ProcessId);
    if ( (a6 & 0x2000) != 0 )
    {
      ProcessHandle = v10->ProcessHandle;
      v28 = 1;
      v19 = NtSetInformationProcess(ProcessHandle, ProcessBreakOnTermination, &v28, 4u);
      if ( v19 < 0 )
      {
        v22 = SmpGetProcessId(v10->ProcessHandle);
        SmLogFailureInt("SmpExecuteImage", 10158, v22, 0LL, v19);
LABEL_37:
        NtTerminateProcess(v10->ProcessHandle, v19);
        NtWaitForSingleObject(v10->ProcessHandle, 0, 0LL);
        goto LABEL_45;
      }
    }
    v23 = a6 & 0x20;
    if ( (a6 & 0x20) == 0 )
    {
      if ( v10->ImageInformation.SubSystemType != 1 && (a6 & 0x8000) == 0 )
      {
        v19 = STATUS_INVALID_IMAGE_FORMAT;
        if ( NtImagePathName )
        {
          v24 = NtImagePathName->Buffer;
        }
        else
        {
          v24 = 0LL;
        }
        SmpLogFailureString("SmpExecuteImage", 10174, v24, -1073741701);
        goto LABEL_37;
      }
      NtResumeThread(v10->ThreadHandle, 0LL);
      if ( (a6 & 2) == 0 )
      {
        if ( (a6 & 0x10000) != 0 )
        {
          ThreadHandle = v10->ProcessHandle;
        }
        else
        {
          ThreadHandle = v10->ThreadHandle;
        }
        NtWaitForSingleObject(ThreadHandle, 0, 0LL);
      }
      v23 = 0;
    }
    if ( v23 )
    {
      return (unsigned int)v19;
    }
LABEL_45:
    NtClose(v10->ThreadHandle);
    NtClose(v10->ProcessHandle);
    return (unsigned int)v19;
  }
  if ( NtImagePathName )
  {
    v12 = NtImagePathName->Buffer;
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(v32, 0, 0xE0uLL);
  if ( v12 )
  {
    v13 = 2147483646LL;
    v14 = &v33;
    v15 = 64LL;
    while ( v13 && *v12 )
    {
      *(_WORD *)v14 = *v12++;
      v14 += 2;
      --v13;
      if ( !--v15 )
      {
        *((_WORD *)v14 - 1) = 0;
        goto LABEL_14;
      }
    }
    *(_WORD *)v14 = 0;
  }
LABEL_14:
  SmpInternalLogFailure("SmpExecuteImage", 10060, v11, (__int64)v32);
  return (unsigned int)v11;
}
