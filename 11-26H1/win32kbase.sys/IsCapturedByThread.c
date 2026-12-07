/*
 * XREFs of IsCapturedByThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedByThread(struct tagTHREADINFO **a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rax
  char v5; // r8

  MouseProcessor = anonymous_namespace_::GetMouseProcessor((__int64)a1, a2, a3);
  v5 = 0;
  if ( MouseProcessor )
  {
    return CInputDest::GetThreadInfo((CInputDest *)(MouseProcessor + 4296)) == *a1;
  }
  return v5;
}
