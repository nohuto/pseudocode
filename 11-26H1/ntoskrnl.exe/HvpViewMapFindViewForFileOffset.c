/*
 * XREFs of HvpViewMapFindViewForFileOffset
 * Callers:
 *     HvpMapHiveImageFromViewMap
 *     HvpViewMapAdjustFlag
 *     HvpViewMapConvertLockedPagesToCOWByPolicy
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapSealRange
 *     HvpViewMapShrinkStorage
 *     HvpViewMapUnCOWAndSealRange
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpViewMapFindViewForFileOffset(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  int v3; // ecx
  unsigned __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(a1 + 48) & 1) != 0 && v2 )
  {
    v2 ^= a1 + 40;
  }
  v3 = *(_BYTE *)(a1 + 48) & 1;
  if ( !v2 )
  {
    return 0LL;
  }
  do
  {
    if ( a2 < *(_QWORD *)(v2 + 40) )
    {
      v4 = *(_QWORD *)v2;
    }
    else
    {
      if ( a2 < *(_QWORD *)(v2 + 48) )
      {
        return v2 & -(__int64)(v2 != 0);
      }
      v4 = *(_QWORD *)(v2 + 8);
    }
    if ( v3 && v4 )
    {
      v2 ^= v4;
    }
    else
    {
      v2 = v4;
    }
  }
  while ( v2 );
  return v2 & -(__int64)(v2 != 0);
}
