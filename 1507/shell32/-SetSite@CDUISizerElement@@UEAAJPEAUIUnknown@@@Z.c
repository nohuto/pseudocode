/*
 * XREFs of ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180098BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CDUISizerElement::SetSite(CDUISizerElement *this, struct IUnknown *a2)
{
  SafeRelease<IPropertyBag>((char *)this + 32);
  IUnknown_Set((IUnknown **)this + 1, a2);
  IUnknown_QueryService(
    a2,
    (const GUID *const)&SID_PerBrowserPropertyBag,
    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 4);
  return 0LL;
}
