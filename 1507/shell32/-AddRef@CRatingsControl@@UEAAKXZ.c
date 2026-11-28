/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x180174720
 * Callers:
 *     ?AddRef@CAppResolver@@WBI@EAAKXZ @ 0x18016B4B0 (-AddRef@CAppResolver@@WBI@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x18016B4C0 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x18016C630 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WDA@EAAKXZ @ 0x18016C640 (-AddRef@CAppResolver@@WDA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180174730 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WCA@EAAKXZ @ 0x1801763C0 (-AddRef@CAppResolver@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WDI@EAAKXZ @ 0x1801763D0 (-AddRef@CAppResolver@@WDI@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WEA@EAAKXZ @ 0x1801763E0 (-AddRef@CAppResolver@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
