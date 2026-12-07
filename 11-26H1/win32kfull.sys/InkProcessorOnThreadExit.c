/*
 * XREFs of InkProcessorOnThreadExit
 * Callers:
 *     <none>
 * Callees:
 *     ?OnThreadExit@InkProcessor@@QEAAXPEBUtagTHREADINFO@@@Z
 */

void __fastcall InkProcessorOnThreadExit(struct tagTHREADINFO *a1, int a2, __int64 a3)
{
  unsigned __int64 *v4; // rcx

  v4 = *(unsigned __int64 **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 3264);
  if ( v4 )
  {
    InkProcessor::OnThreadExit(v4, a1);
  }
}
