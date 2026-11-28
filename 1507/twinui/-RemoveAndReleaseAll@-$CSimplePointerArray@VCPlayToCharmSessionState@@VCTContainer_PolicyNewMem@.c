/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x18047D6EC
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x18047B178 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18047E0E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x18047B3A8 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 */

void __fastcall CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi
  CPlayToCharmSessionState *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(CPlayToCharmSessionState **)(*a1 + 8 * i);
    if ( v3 )
      CPlayToCharmSessionState::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)a1);
}
