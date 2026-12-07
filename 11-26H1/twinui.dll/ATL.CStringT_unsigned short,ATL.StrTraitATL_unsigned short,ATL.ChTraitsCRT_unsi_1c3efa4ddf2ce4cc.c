/*
 * XREFs of ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGHPEAUIAtlStringMgr@1@@Z
 * Callers:
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        __int64 *a1,
        const void *a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, _QWORD, __int64))
{
  __int64 v4; // rbx
  __int64 v7; // rax

  v4 = (int)a3;
  if ( !a4 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( !a2 && a3 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v7 = (**a4)(a4, a3, 2LL);
  if ( !v7 )
  {
    ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
  }
  *a1 = v7 + 24;
  ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v4);
  memcpy_s((void *const)*a1, 2 * v4, a2, 2 * v4);
  return a1;
}
