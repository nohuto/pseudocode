/*
 * XREFs of NtfsDisallowDismountOnVcb @ 0x1C01E3E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsDisallowDismountOnVcb(__int64 a1, __int64 a2, _DWORD *a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
  if ( a3 )
    ++*a3;
}
