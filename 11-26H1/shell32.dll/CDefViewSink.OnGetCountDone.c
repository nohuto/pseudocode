/*
 * XREFs of ?OnGetCountDone@CDefViewSink@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z
 */

__int64 __fastcall CDefViewSink::OnGetCountDone(CDefViewSink *a1, unsigned int a2, int a3)
{
  return CDefViewSink::_Invoke(a1, 1200 - (unsigned int)(a3 != 1), (WPARAM)a1, a2);
}
