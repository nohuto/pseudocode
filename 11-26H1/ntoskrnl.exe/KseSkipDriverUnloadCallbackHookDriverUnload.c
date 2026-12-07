/*
 * XREFs of KseSkipDriverUnloadCallbackHookDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     KsepSkipDriverUnloadEventDriverUnload
 */

void __fastcall KseSkipDriverUnloadCallbackHookDriverUnload(__int64 a1)
{
  KsepSkipDriverUnloadEventDriverUnload(a1, *(_QWORD *)(a1 + 24));
}
