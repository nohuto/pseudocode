/*
 * XREFs of ?SetSite@CDetailsContainer@@UEAAJPEAUIUnknown@@@Z @ 0x18002BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CDetailsContainer::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  ATL::AtlComPtrAssign(this + 7, 0LL);
  IUnknown_QueryService(
    this[1],
    (const GUID *const)&SID_PerBrowserPropertyBag,
    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 7);
  return 0LL;
}
