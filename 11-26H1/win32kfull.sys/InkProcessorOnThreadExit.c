/*
 * XREFs of InkProcessorOnThreadExit
 * Callers:
 *     <none>
 * Callees:
 *     ?OnThreadExit@InkProcessor@@QEAAXPEBUtagTHREADINFO@@@Z
 */

void __fastcall InkProcessorOnThreadExit(struct tagTHREADINFO *a1, __int64 a2)
{
  unsigned __int64 *v3; // rcx

  v3 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2) + 3264);
  if ( v3 )
  {
    InkProcessor::OnThreadExit(v3, a1);
  }
}
