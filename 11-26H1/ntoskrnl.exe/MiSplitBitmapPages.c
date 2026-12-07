/*
 * XREFs of MiSplitBitmapPages
 * Callers:
 *     MiExpandPtes
 *     MiExtendDynamicBitMap
 *     MiInitializeSystemImageRegion
 *     MiMarkRetpolineBits
 *     MiSplitMirrorBitMap
 *     MiSplitPfnBitMaps
 *     MxMarkActiveDriverBits
 * Callees:
 *     MiMakeZeroedPageTablesEx
 *     MiReduceSystemRegionType
 */

__int64 __fastcall MiSplitBitmapPages(unsigned int a1)
{
  int v1; // eax
  int v2; // r9d
  unsigned __int64 v3; // r10
  __int64 v4; // r11
  int v5; // r8d

  v1 = MiReduceSystemRegionType(a1);
  v5 = v2 != 0 ? 4640 : 544;
  switch ( v1 )
  {
    case 8:
      goto LABEL_2;
    case 6:
      return MiMakeZeroedPageTablesEx(
               ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               (((v3 + ((unsigned __int64)(v4 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               v5,
               8,
               0);
    case 4:
LABEL_2:
      v5 = v2 != 0 ? 4656 : 560;
      break;
    default:
      if ( v1 != 7 && (unsigned int)(v1 - 13) > 2 && !v2 )
      {
        v5 = 545;
      }
      break;
  }
  return MiMakeZeroedPageTablesEx(
           ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           (((v3 + ((unsigned __int64)(v4 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           v5,
           8,
           0);
}
