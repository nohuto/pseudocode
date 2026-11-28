/*
 * XREFs of ?AppendFormat@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800928AC
 * Callers:
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092704 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

const void *ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::AppendFormat(
        const void **a1,
        const wchar_t *a2,
        ...)
{
  __int64 v4; // r14
  int v5; // eax
  int v6; // esi
  signed int v7; // ebx
  const void *result; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = *((int *)*a1 - 4);
  v5 = _vscwprintf(a2, va);
  v6 = v5;
  if ( v5 == -1 )
    ATL::AtlThrowImpl(-2147024882);
  v7 = v5 + v4;
  if ( (int)((*((_DWORD *)*a1 - 3) - (v5 + v4)) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v7);
  vswprintf_s((wchar_t *const)*a1 + v4, v6 + 1, a2, va);
  if ( v7 < 0 || v7 > *((_DWORD *)*a1 - 3) )
    ATL::AtlThrowImpl(-2147024809);
  *((_DWORD *)*a1 - 4) = v7;
  result = *a1;
  *((_WORD *)*a1 + v7) = 0;
  return result;
}
