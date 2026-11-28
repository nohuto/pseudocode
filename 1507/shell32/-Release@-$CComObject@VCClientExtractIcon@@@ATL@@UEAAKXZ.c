/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180308CE0
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x18016AFA0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x18016AFB0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x18016AFC0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x18016AFD0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x18016AFE0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x18016AFF0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x18016B000 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180307F38 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180308D74 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::Release(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 64));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180716498);
    if ( v1 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_180716498);
  }
  return v2;
}
