/*
 * XREFs of SmscpLoadSubSystem
 * Callers:
 *     SmpExecuteCommand
 *     SmscpExecuteInitialCommand
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmExecPgmEx
 *     SmpExecuteImage
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 __fastcall SmscpLoadSubSystem(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        int a4,
        int a5)
{
  __int64 v9; // r9
  int v10; // eax
  int v11; // ebx
  HANDLE UniqueProcess; // rcx
  NTSTATUS v13; // eax
  USHORT Length; // ax
  PWCH v16; // r8
  int v17; // edx
  PWCH v18; // r8
  int v19; // edx
  PWCH v20; // r8
  __int16 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 EventInformation; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Object[2]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  PWCH Buffer; // [rsp+100h] [rbp+0h]
  int v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+10Ch] [rbp+Ch]

  memset_0(&ProcessInformation, 0, sizeof(ProcessInformation));
  LODWORD(EventInformation) = a4;
  *(_OWORD *)Object = 0LL;
  if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_LoadSubsystem_Start) )
  {
    Length = NtImagePathName->Length;
    v30 = NtImagePathName->Length;
    v21 = Length >> 1;
    v26.Ptr = (ULONGLONG)&EventInformation;
    v27 = &v21;
    Buffer = NtImagePathName->Buffer;
    *(_QWORD *)&v26.Size = 4LL;
    v28 = 2LL;
    v31 = 0;
    EtwEventWrite(SmpTraceHandle, &SmssEvt_LoadSubsystem_Start, 3u, &v26);
  }
  if ( (a5 & 0x10) != 0 )
  {
    v11 = -1073741772;
    if ( NtImagePathName )
    {
      v16 = NtImagePathName->Buffer;
    }
    else
    {
      v16 = 0LL;
    }
    SmpLogFailureString("SmscpLoadSubSystem", 1182, v16, -1073741772);
    goto LABEL_11;
  }
  v10 = SmpExecuteImage(NtImagePathName, CurrentDirectory, CommandLine, v9, 0LL, a5 | 0x20u, &ProcessInformation);
  v11 = v10;
  if ( v10 >= 0 )
  {
    UniqueProcess = ProcessInformation.ClientId.UniqueProcess;
    *((_QWORD *)SmscpSharedWindow + 1) = ProcessInformation.ClientId.UniqueProcess;
    if ( ProcessInformation.ImageInformation.SubSystemType == 1 )
    {
      v11 = NtResumeThread(ProcessInformation.ThreadHandle, 0LL);
      if ( v11 >= 0 )
      {
LABEL_8:
        Object[0] = SmscpSubsystemRegistered;
        Object[1] = ProcessInformation.ProcessHandle;
        v13 = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
        v11 = v13;
        if ( v13 >= 0 )
        {
          if ( v13 != STATUS_WAIT_1
            || (EventInformation = 0LL,
                NtQueryEvent(SmscpSubsystemRegistered, EventBasicInformation, &EventInformation, 8u, 0LL),
                HIDWORD(EventInformation)) )
          {
            *((_QWORD *)SmscpSharedWindow + 1) = 0LL;
            NtSetInformationProcess(ProcessInformation.ProcessHandle, ProcessSubsystemProcess, 0LL, 0);
            v11 = 0;
          }
          else
          {
            v11 = -1073741823;
            if ( CommandLine )
            {
              v20 = CommandLine->Buffer;
            }
            else
            {
              v20 = 0LL;
            }
            SmpLogFailureString("SmscpLoadSubSystem", 1295, v20, -1073741823);
          }
          goto LABEL_11;
        }
        if ( CommandLine )
        {
          v18 = CommandLine->Buffer;
        }
        else
        {
          v18 = 0LL;
        }
        v19 = 1269;
        goto LABEL_31;
      }
      v17 = 1241;
    }
    else
    {
      v11 = SmExecPgmEx((__int64)UniqueProcess, (__int128 *)&ProcessInformation);
      if ( v11 >= 0 )
      {
        goto LABEL_8;
      }
      v17 = 1232;
    }
    SmpLogFailure("SmscpLoadSubSystem", v17, v11);
    if ( CommandLine )
    {
      v18 = CommandLine->Buffer;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = 1247;
LABEL_31:
    SmpLogFailureString("SmscpLoadSubSystem", v19, v18, v11);
    NtTerminateProcess(ProcessInformation.ProcessHandle, v11);
    goto LABEL_11;
  }
  SmpLogFailure("SmscpLoadSubSystem", 1200, v10);
LABEL_11:
  LODWORD(EventInformation) = v11;
  if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_LoadSubsystem_Stop) )
  {
    UserData.Ptr = (ULONGLONG)&EventInformation;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(SmpTraceHandle, &SmssEvt_LoadSubsystem_Stop, 1u, &UserData);
  }
  return (unsigned int)v11;
}
