/*
 * XREFs of ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800911F8
 * Callers:
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 *     _Performance::TdhTools::CTdhFieldPresenterImpl_Microsoft::Diagnostics::CEventDecoder_::Present_::_1_::catch$0 @ 0x1800E9EC0 (_Performance--TdhTools--CTdhFieldPresenterImpl_Microsoft--Diagnostics--CEventDecoder_--Present_-.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180091C2C (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092704 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

char **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
        char **a1,
        char *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  char *v7; // rcx
  rsize_t v8; // r9

  if ( !a2 )
    goto LABEL_13;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] );
  if ( (_DWORD)v4 )
  {
    v5 = (a2 - *a1) >> 1;
    v6 = *((unsigned int *)*a1 - 4);
    if ( (int)((*((_DWORD *)*a1 - 3) - v4) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, (unsigned int)v4);
    v7 = *a1;
    v8 = 2LL * (int)v4;
    if ( v5 > v6 )
      memcpy_s(v7, v8, a2, v8);
    else
      memmove_s(v7, v8, &v7[2 * v5], v8);
    if ( (int)v4 < 0 || (int)v4 > *((_DWORD *)*a1 - 3) )
      ATL::AtlThrowImpl(-2147024809);
    *((_DWORD *)*a1 - 4) = v4;
    *(_WORD *)&(*a1)[2 * (int)v4] = 0;
  }
  else
  {
LABEL_13:
    ATL::CSimpleStringT<unsigned short,0>::Empty();
  }
  return a1;
}
