/*
 * XREFs of InkProcessorOnPointerMessagePosted
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 */

void __fastcall InkProcessorOnPointerMessagePosted(int a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v5; // rcx

  v5 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2, a3) + 3264);
  if ( v5 )
  {
    InkProcessor::OnPointerMessagePosted(v5, a1, a2);
  }
}
