/*
 * XREFs of ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1803AA814
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1803A819C (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180342FAC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1803A5C4C (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z @ 0x1803A7E20 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z.c)
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ @ 0x1803A8B24 (-GetManager@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@.c)
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1803A9C88 (-Mid@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        __int64 *a1,
        const void **a2,
        const wchar_t *a3,
        int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  const wchar_t *v10; // r15
  unsigned __int64 v11; // rbp
  int v12; // r12d
  const wchar_t *v13; // rcx
  int v14; // eax
  int v15; // r8d
  __int64 Manager; // rax
  __int64 v17; // rax

  v8 = *a4;
  if ( (int)v8 < 0 )
    ATL::AtlThrowImpl(-2147024809);
  if ( !a3 || !*a3 )
  {
    if ( (int)v8 < *(_DWORD *)(*a1 - 16) )
    {
      Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        a2,
        (_BYTE *)(*a1 + 2LL * *a4),
        Manager);
      return a2;
    }
LABEL_9:
    *a4 = -1;
    v17 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(a2, v17);
    return a2;
  }
  v9 = *a1;
  v10 = (const wchar_t *)(v9 + 2 * v8);
  v11 = v9 + 2LL * *(int *)(v9 - 16);
  if ( (unsigned __int64)v10 >= v11 )
    goto LABEL_9;
  v12 = wcsspn(v10, a3);
  v13 = &v10[v12];
  if ( (unsigned __int64)v13 >= v11 )
    goto LABEL_9;
  v14 = wcscspn(v13, a3);
  v15 = v12 + *a4;
  *a4 = v15 + v14 + 1;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
    a1,
    (__int64 *)a2,
    v15,
    v14);
  return a2;
}
