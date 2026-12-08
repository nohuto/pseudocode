/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ
 * Callees:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     memcpy_s
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 *a1, const void *a2, int a3)
{
  __int64 v3; // r15
  const void *v4; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r14
  signed int v8; // ebp
  __int64 v9; // rax

  v3 = a3;
  v4 = a2;
  v6 = ((__int64)a2 - *a1) >> 1;
  v7 = *(unsigned int *)(*a1 - 16);
  v8 = v7 + a3;
  if ( (((*(_DWORD *)(*a1 - 12) - (v7 + a3)) | (1 - *(_DWORD *)(*a1 - 8))) & 0x80000000) != 0LL )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v8);
  }
  v9 = *a1;
  if ( v6 <= v7 )
  {
    v4 = (const void *)(v9 + 2 * v6);
  }
  memcpy_s((void *const)(v9 + 2 * v7), 2 * v3, v4, 2 * v3);
  return ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v8);
}
