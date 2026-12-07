/*
 * XREFs of W32AttachToProcessAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 * Callees:
 *     ?DeviceClassCDROMNotifyWorker@@YAJPEAU_DEVICE_INTERFACE_CHANGE_NOTIFICATION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_adff334027c49673f190de87ea497d6e_(
        PRKPROCESS PROCESS,
        __int64 a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = DeviceClassCDROMNotifyWorker(*(struct _DEVICE_INTERFACE_CHANGE_NOTIFICATION **)(a2 + 8));
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
