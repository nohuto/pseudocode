/*
 * XREFs of ?DUI_SetSiteOnUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1801E07E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall DUI_SetSiteOnUnknown(IUnknown *punk, IUnknown *punkSite)
{
  return IUnknown_SetSite(punk, punkSite);
}
