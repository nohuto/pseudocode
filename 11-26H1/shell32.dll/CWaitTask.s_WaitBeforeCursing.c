/*
 * XREFs of ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreOldCursor@CWaitTask@@AEAAXXZ
 *     ?_StartWaitCursor@CWaitTask@@AEAAXXZ
 *     ?Release@CWaitTask@@QEAAKXZ
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 */

void __fastcall CWaitTask::s_WaitBeforeCursing(void **a1, char a2)
{
  HWND v3; // rcx

  if ( a2 )
  {
    CWaitTask::_StartWaitCursor((CWaitTask *)a1);
    SHProcessMessagesUntilEvent(v3, a1[2], 0xFFFFFFFF);
    CWaitTask::_RestoreOldCursor((CWaitTask *)a1);
  }
  CWaitTask::Release((CWaitTask *)a1);
}
