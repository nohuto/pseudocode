/*
 * XREFs of ?_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ @ 0x1802F8DDC
 * Callers:
 *     ?GetCurrentRearrangeStatus@CTileRearrangeEngine@@UEAAXPEAIPEAW4GRID_REARRANGE_STATUS@@PEA_N@Z @ 0x1802F7130 (-GetCurrentRearrangeStatus@CTileRearrangeEngine@@UEAAXPEAIPEAW4GRID_REARRANGE_STATUS@@PEA_N@Z.c)
 *     ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC (-_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetSecondaryRearrangingTileCount(CTileRearrangeEngine *this, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _DWORD *v4; // r11
  __int64 v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 496);
  if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
              (_QWORD *)this + 62,
              a2,
              (_DWORD *)this + 62,
              &v7) >= 0
    || (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
              v2,
              v3,
              v4 + 63,
              &v7) >= 0
    || (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
              v2,
              v5,
              v4 + 64,
              &v7) >= 0 )
  {
    return (unsigned int)(v4[126] - 1);
  }
  if ( v4[153] <= 1u )
    return 0LL;
  return (unsigned int)v4[126];
}
