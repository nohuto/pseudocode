/*
 * XREFs of ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1803A78B0
 * Callers:
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1803A735C (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A790C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     _wcslwr_s @ 0x180106F6C (_wcslwr_s.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1803A68EC (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1803A6C10 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

const void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower(
        const void **a1)
{
  signed int v2; // edi

  v2 = *((_DWORD *)*a1 - 4);
  if ( ((*((_DWORD *)*a1 - 3) - v2) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v2);
  wcslwr_s((wchar_t *)*a1, v2 + 1);
  ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v2);
  return a1;
}
