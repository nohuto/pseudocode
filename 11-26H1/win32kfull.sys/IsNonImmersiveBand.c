/*
 * XREFs of IsNonImmersiveBand
 * Callers:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     xxxMetricsRecalc
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNonImmersiveBand(__int64 a1)
{
  int v1; // ecx
  _BOOL8 result; // rax

  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL);
  result = 1LL;
  if ( v1 != 1 && v1 != 2 )
  {
    return v1 == 16;
  }
  return result;
}
