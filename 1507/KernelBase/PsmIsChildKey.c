/*
 * XREFs of PsmIsChildKey @ 0x18002B010
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x18002B070 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x18002B090 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(__int64 a1, __int64 a2)
{
  char v4; // bl

  v4 = 0;
  if ( (unsigned __int8)PsmEqualApplication() && !(unsigned __int8)PsmIsDynamicKey(a1) )
    return (unsigned __int8)PsmIsDynamicKey(a2) != 0;
  return v4;
}
