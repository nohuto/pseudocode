/*
 * XREFs of MiCheckSameSlabType
 * Callers:
 *     MiJumpStackTarget
 *     MiLockTargetPageForTrade
 *     MiSwapStackPage
 *     MiTradePageMarkedTransition
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCheckSameSlabType(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  unsigned __int64 v5; // rdx
  unsigned __int8 v7; // r9
  unsigned __int8 v8; // r10

  if ( a2 != a4 )
  {
    return 0LL;
  }
  if ( !byte_140E3C0E6 )
  {
    return 1LL;
  }
  v5 = (unsigned __int64)((a1 + 0x220000000000LL) / 48) >> 9;
  if ( *(_BYTE *)(qword_140E3D480 + 2 * v5) != 9 )
  {
    return 1LL;
  }
  v7 = *(_BYTE *)(qword_140E3D480 + 2 * v5 + 1);
  v8 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)((a3 + 0x220000000000LL) / 48) >> 9) + 1);
  if ( (v7 & 0x7F) == (v8 & 0x7F) )
  {
    return 1LL;
  }
  return a5 && ((v8 | v7) & 0x40) != 0;
}
