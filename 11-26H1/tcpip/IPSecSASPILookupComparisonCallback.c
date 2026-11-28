/*
 * XREFs of IPSecSASPILookupComparisonCallback @ 0x140281840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecSASPILookupComparisonCallback(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax

  v2 = a1 + 128;
  if ( !a1 )
    v2 = 216LL;
  return (*(_DWORD *)v2 & 0xFFFFFFFE) == *a2;
}
