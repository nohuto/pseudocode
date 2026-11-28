/*
 * XREFs of ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800927F4
 * Callers:
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 *     _Performance::TdhTools::CTdhFieldPresenterImpl_Microsoft::Diagnostics::CEventDecoder_::Present_::_1_::catch$0 @ 0x1800E9EC0 (_Performance--TdhTools--CTdhFieldPresenterImpl_Microsoft--Diagnostics--CEventDecoder_--Present_-.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092704 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

const void *ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
        const void **a1,
        const wchar_t *a2,
        ...)
{
  signed int v4; // eax
  __int64 v5; // rbx
  const void *result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a2 )
    ATL::AtlThrowImpl(-2147024809);
  v4 = _vscwprintf(a2, va);
  v5 = v4;
  if ( v4 == -1 )
    ATL::AtlThrowImpl(-2147024882);
  if ( ((*((_DWORD *)*a1 - 3) - v4) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v4);
  vswprintf_s((wchar_t *const)*a1, (int)v5 + 1, a2, va);
  if ( (int)v5 < 0 || (int)v5 > *((_DWORD *)*a1 - 3) )
    ATL::AtlThrowImpl(-2147024809);
  *((_DWORD *)*a1 - 4) = v5;
  result = *a1;
  *((_WORD *)*a1 + v5) = 0;
  return result;
}
