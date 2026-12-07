/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z
 *     ??0Accommodation@@AEAA@PEBG@Z
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     memcpy_s
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, const void *a2, signed int a3)
{
  __int64 v3; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  char *v8; // rcx
  rsize_t v9; // rdx

  v3 = a3;
  if ( a3 )
  {
    if ( !a2 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    v6 = *(unsigned int *)(*a1 - 16);
    v7 = ((__int64)a2 - *a1) >> 1;
    if ( ((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3);
    }
    v8 = (char *)*a1;
    v9 = 2 * v3;
    if ( v7 > v6 )
    {
      memcpy_s(v8, v9, a2, 2 * v3);
    }
    else
    {
      memmove_s(v8, v9, &v8[2 * v7], 2 * v3);
    }
    ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v3);
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
  }
}
