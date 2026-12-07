/*
 * XREFs of SmpLoadSubSystem
 * Callers:
 *     SmpExecuteCommand
 *     SmscpExecuteInitialCommand
 * Callees:
 *     memset_0
 *     SmLogFailureInt
 *     SmpAddKnownSubSys
 *     SmpCreateKnownSubSys
 *     SmpDeleteSubSys
 *     SmpDereferenceKnownSubSys
 *     SmpExecuteImage
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpSbCreateSession
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 */

__int64 __fastcall SmpLoadSubSystem(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        unsigned int a4,
        int a5,
        int a6)
{
  __int64 v7; // r14
  PWCH Buffer; // rbx
  int Session; // edi
  int v12; // edx
  _DWORD *KnownSubSys; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  NTSTATUS v18; // eax
  int v20; // eax
  __int64 v21; // [rsp+40h] [rbp-79h] BYREF
  int v22; // [rsp+48h] [rbp-71h]
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-69h] BYREF

  v7 = a4;
  memset_0(&ProcessInformation, 0, sizeof(ProcessInformation));
  v22 = 0;
  v21 = 0LL;
  if ( (a6 & 0x10) == 0 )
  {
    KnownSubSys = SmpCreateKnownSubSys(0);
    Buffer = 0LL;
    v14 = (__int64)KnownSubSys;
    if ( !KnownSubSys )
    {
      if ( NtImagePathName )
      {
        Buffer = NtImagePathName->Buffer;
      }
      Session = -1073741801;
      v12 = 10629;
      goto LABEL_5;
    }
    KnownSubSys[16] = v7;
    SmpWaitForSubSysStartup(v7, 0, 0LL, (__int64)&v21);
    SmpAddKnownSubSys((__int64)&v21, v14);
    SmpUnlockKnownSubSysList((__int64)&v21);
    v16 = SmpExecuteImage(NtImagePathName, CurrentDirectory, CommandLine, v15, 0LL, a6 | 0x20u, &ProcessInformation);
    Session = v16;
    if ( v16 >= 0 )
    {
      *(_QWORD *)(v14 + 32) = ProcessInformation.ProcessHandle;
      *(CLIENT_ID *)(v14 + 48) = ProcessInformation.ClientId;
      if ( ProcessInformation.ImageInformation.SubSystemType == 1
        || (Session = SmpSbCreateSession(v7, (void *)0xFFFFFFFFFFFFFFFFLL, (__int128 *)&ProcessInformation, v17, 0LL),
            Session >= 0) )
      {
        v18 = NtResumeThread(ProcessInformation.ThreadHandle, 0LL);
        Session = v18;
        if ( v18 >= 0 )
        {
          NtClose(ProcessInformation.ThreadHandle);
          v20 = SmpWaitForSingleSubSys(v14);
          Session = v20;
          if ( v20 < 0 )
          {
            SmLogFailureInt("SmpLoadSubSystem", 10722, v7, 0LL, v20);
            goto LABEL_17;
          }
        }
        else
        {
          SmpLogFailure("SmpLoadSubSystem", 10701, v18);
        }
      }
      NtTerminateProcess(ProcessInformation.ProcessHandle, Session);
      NtClose(ProcessInformation.ThreadHandle);
    }
    else
    {
      SmpLogFailure("SmpLoadSubSystem", 10670, v16);
    }
LABEL_17:
    SmpDeleteSubSys((char *)v14);
    SmpDereferenceKnownSubSys((volatile signed __int32 *)v14);
    return (unsigned int)Session;
  }
  Buffer = 0LL;
  if ( NtImagePathName )
  {
    Buffer = NtImagePathName->Buffer;
  }
  Session = -1073741772;
  v12 = 10613;
LABEL_5:
  SmpLogFailureString("SmpLoadSubSystem", v12, Buffer, Session);
  return (unsigned int)Session;
}
