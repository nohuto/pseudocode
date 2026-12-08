/*
 * XREFs of W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783___
 * Callers:
 *     NtUserSBGetParms
 * Callees:
 *     __security_check_cookie
 *     GetWndSBParmsCrossProcess
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783_(
        PRKPROCESS PROCESS,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int WndSBParmsCrossProcess; // edi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  if ( (PRKPROCESS)PsGetCurrentProcess(PROCESS, a2, a3, a4) == PROCESS )
  {
    return GetWndSBParmsCrossProcess(*(const struct tagWND **)a2, *(_DWORD *)(a2 + 8), *(unsigned int **)(a2 + 16));
  }
  WndSBParmsCrossProcess = PsAcquireProcessExitSynchronization(PROCESS);
  if ( WndSBParmsCrossProcess >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    WndSBParmsCrossProcess = GetWndSBParmsCrossProcess(
                               *(const struct tagWND **)a2,
                               *(_DWORD *)(a2 + 8),
                               *(unsigned int **)(a2 + 16));
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)WndSBParmsCrossProcess;
}
