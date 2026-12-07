/*
 * XREFs of ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::AddRef(a1 - 104);
}
