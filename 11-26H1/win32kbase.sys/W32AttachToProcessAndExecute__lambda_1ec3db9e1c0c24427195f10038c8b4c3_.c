/*
 * XREFs of W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callees:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3_(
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
    W32kEtwEnableCallbackWorker(*(const struct _GUID **)a2, *(_DWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v4 = 0;
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
