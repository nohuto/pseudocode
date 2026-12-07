/*
 * XREFs of KseDsCompletionHookForStopDevice
 * Callers:
 *     <none>
 * Callees:
 *     KsepDsEventPnpStopDevice
 */

char __fastcall KseDsCompletionHookForStopDevice(__int64 a1, __int64 a2)
{
  return KsepDsEventPnpStopDevice(*(_QWORD *)(a1 + 8), a1, a2, *(_DWORD *)(a2 + 48));
}
