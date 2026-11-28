/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023C5C
 * Callers:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023B7C (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  int CallingProcessHandle; // ebx
  __int64 ProcessId; // rdi
  DWORD v7; // ebp
  HANDLE v8; // rdi
  int Error; // eax
  _BYTE ProcessInformation[40]; // [rsp+30h] [rbp-58h] BYREF
  DWORD dwProcessId[12]; // [rsp+58h] [rbp-30h]
  HANDLE Process; // [rsp+90h] [rbp+8h] BYREF
  int v13; // [rsp+98h] [rbp+10h] BYREF
  HANDLE v14; // [rsp+A0h] [rbp+18h] BYREF

  Process = this;
  *(_QWORD *)&a2->Data1 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&Process);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096LL, 0LL, &Process);
  if ( CallingProcessHandle >= 0 )
  {
    ProcessId = GetProcessId(Process);
    CallingProcessHandle = CoreIsApplicationServiceSupported(ProcessId, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( CallingProcessHandle < 0 )
    {
      if ( NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) >= 0 )
      {
        v7 = dwProcessId[0];
        v14 = OpenProcess(0x1000u, 0, dwProcessId[0]);
        v8 = v14;
        if ( v14 )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        if ( Error >= 0
          && ((unsigned int)GetProcessUIContextInformation(v8, &v13) || (int)ResultFromKnownLastError() >= 0)
          && v13 == 3
          && (int)CoreQueryApplicationService(
                    v7,
                    &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                    &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                    a2) >= 0 )
        {
          CallingProcessHandle = 0;
        }
        CAutoHandle<void *>::~CAutoHandle<void *>(&v14);
      }
    }
    else
    {
      CallingProcessHandle = CoreQueryApplicationService(
                               (unsigned int)ProcessId,
                               &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                               &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                               a2);
    }
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&Process);
  return (unsigned int)CallingProcessHandle;
}
