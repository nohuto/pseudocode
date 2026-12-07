/*
 * XREFs of W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1___
 * Callers:
 *     NtUserGetScrollBarInfo
 * Callees:
 *     __security_check_cookie
 *     GetWndScrollBarInfoCrossProcess
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1_(
        PRKPROCESS PROCESS,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int WndScrollBarInfoCrossProcess; // edi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  if ( (PRKPROCESS)PsGetCurrentProcess(PROCESS, a2, a3, a4) == PROCESS )
  {
    return (unsigned __int8)GetWndScrollBarInfoCrossProcess(
                              *(const struct tagWND **)a2,
                              *(_DWORD *)(a2 + 8),
                              *(int **)(a2 + 16));
  }
  WndScrollBarInfoCrossProcess = PsAcquireProcessExitSynchronization(PROCESS);
  if ( WndScrollBarInfoCrossProcess >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    WndScrollBarInfoCrossProcess = (unsigned __int8)GetWndScrollBarInfoCrossProcess(
                                                      *(const struct tagWND **)a2,
                                                      *(_DWORD *)(a2 + 8),
                                                      *(int **)(a2 + 16));
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)WndScrollBarInfoCrossProcess;
}
