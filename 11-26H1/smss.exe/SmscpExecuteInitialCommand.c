/*
 * XREFs of SmscpExecuteInitialCommand
 * Callers:
 *     SmscMain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpExecuteImage
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmscpExecuteInitialCommand(unsigned int a1, int *a2, const UNICODE_STRING *a3)
{
  int v4; // ecx
  int v5; // eax
  PWCH v7; // rsi
  int v8; // ebx
  __int64 v9; // r9
  __int64 result; // rax
  int v11; // eax
  PWCH Buffer; // r8
  int v13; // edx
  signed __int32 v14[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING CurrentDirectory; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING Source; // [rsp+68h] [rbp-98h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessHandle; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v21[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v22; // [rsp+110h] [rbp+10h]
  int v23; // [rsp+118h] [rbp+18h]
  int v24; // [rsp+11Ch] [rbp+1Ch]
  _RTL_USER_PROCESS_INFORMATION v25; // [rsp+120h] [rbp+20h]
  char v26; // [rsp+188h] [rbp+88h]
  _BYTE v27[183]; // [rsp+189h] [rbp+89h] BYREF

  v4 = *a2;
  v5 = 2080;
  memset(&ProcessHandle, 0, sizeof(ProcessHandle));
  if ( (v4 & 8) != 0 )
  {
    v5 = 10272;
    if ( (v4 & 6) == 2 )
    {
      v5 = 14368;
    }
  }
  v16 = v5;
  UnicodeString = 0LL;
  CurrentDirectory = 0LL;
  Source = 0LL;
  v7 = 0LL;
  v8 = SmpParseCommandLine((__int64)a3, &v16, &UnicodeString, &CurrentDirectory, &Source);
  if ( v8 < 0 )
  {
    if ( a3 )
    {
      Buffer = a3->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    v13 = 10282;
    goto LABEL_16;
  }
  if ( (v16 & 4) == 0 )
  {
    if ( (v16 & 8) != 0 )
    {
      if ( SmpPrimarySmss )
      {
        v11 = SmpLoadSubSystem(&UnicodeString, &CurrentDirectory, a3, a1, v15, v16);
      }
      else
      {
        v11 = SmscpLoadSubSystem(&UnicodeString, &CurrentDirectory, a3, a1, v16);
      }
    }
    else
    {
      if ( (v16 & 0x10) != 0 )
      {
        v8 = -1073741772;
        SmpLogFailureString("SmpExecuteCommand", 10320, UnicodeString.Buffer, -1073741772);
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&Source);
        RtlFreeUnicodeString(&CurrentDirectory);
        goto LABEL_29;
      }
      v11 = SmpExecuteImage(&UnicodeString, &CurrentDirectory, a3, v9, 0LL, v16, &ProcessHandle);
    }
    goto LABEL_12;
  }
  if ( !SmpSoftBoot || SmpBugcheckRecovery )
  {
    v11 = SmpInvokeAutoChk(&UnicodeString, &CurrentDirectory, &Source, v16);
LABEL_12:
    v8 = v11;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&Source);
  RtlFreeUnicodeString(&CurrentDirectory);
  if ( v8 < 0 )
  {
LABEL_29:
    if ( a3 )
    {
      Buffer = a3->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    v13 = 10348;
LABEL_16:
    SmpLogFailureString("SmpExecuteCommand", v13, Buffer, v8);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v14, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1084;
    *((_DWORD *)SmscpSharedWindow + 1) = v8;
    *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
    if ( a3 )
    {
      v7 = a3->Buffer;
    }
    SmpLogFailureString("SmscpExecuteInitialCommand", 1085, v7, v8);
    return (unsigned int)v8;
  }
  v21[0] = 0LL;
  *(_DWORD *)SmscpSharedWindow = 2;
  v22 = 0LL;
  v24 = 0;
  v21[1] = 0LL;
  memset_0(v27, 0, 0xAFuLL);
  v25 = ProcessHandle;
  v26 = 0;
  v23 = 3;
  result = RtlSendMsgToSm((__int64)SmpApiConnectionPort, (__int64)v21);
  v8 = result;
  if ( (int)result < 0 )
  {
    SmpLogFailure("SmscpExecuteInitialCommand", 1105, result);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v14, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1107;
    *((_DWORD *)SmscpSharedWindow + 1) = v8;
    *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
    NtTerminateProcess(ProcessHandle.ProcessHandle, v8);
    return (unsigned int)v8;
  }
  return result;
}
