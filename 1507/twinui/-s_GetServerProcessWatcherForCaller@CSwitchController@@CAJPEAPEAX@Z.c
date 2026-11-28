/*
 * XREFs of ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1801DF008
 * Callers:
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801DE9F0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CSwitchController::s_GetServerProcessWatcherForCaller(void **a1)
{
  int CallingProcessHandle; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  HANDLE v5; // rax
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hTargetProcessHandle);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x40u, 0, &hTargetProcessHandle);
  if ( CallingProcessHandle >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TargetHandle);
    CurrentProcess = GetCurrentProcess();
    v4 = GetCurrentProcess();
    if ( DuplicateHandle(v4, CurrentProcess, hTargetProcessHandle, &TargetHandle, 0x100000u, 0, 0) )
    {
      CallingProcessHandle = 0;
    }
    else
    {
      CallingProcessHandle = ResultFromKnownLastError();
      if ( CallingProcessHandle < 0 )
      {
LABEL_6:
        CAutoHandle<void *>::~CAutoHandle<void *>(&TargetHandle);
        goto LABEL_7;
      }
    }
    v5 = TargetHandle;
    TargetHandle = 0LL;
    *a1 = v5;
    goto LABEL_6;
  }
LABEL_7:
  CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
  return (unsigned int)CallingProcessHandle;
}
