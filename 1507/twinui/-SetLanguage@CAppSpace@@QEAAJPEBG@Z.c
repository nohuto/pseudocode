/*
 * XREFs of ?SetLanguage@CAppSpace@@QEAAJPEBG@Z @ 0x180315470
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppSpace::SetLanguage(LPVOID *this, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(this + 15);
  CoTaskMemFree(this[15]);
  return SHStrDupW(a2, v2);
}
