/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18019DA50
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18042F230 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18042F240 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x18042F250 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18042F260 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x18042F270 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18042F280 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18042F290 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    *(_DWORD *)(a1 + 64) = v2;
    if ( !v2 )
    {
      _InterlockedAdd(&dword_1807260C8, 1u);
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL))(a1 + 48);
      _InterlockedDecrement(&dword_1807260C8);
    }
  }
  return v2;
}
