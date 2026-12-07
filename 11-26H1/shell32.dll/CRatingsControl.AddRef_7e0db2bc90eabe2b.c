/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
