/*
 * XREFs of ?SetText@CTileText@@QEAAJPEBG@Z @ 0x180315B10
 * Callers:
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileText::SetText(LPVOID *this, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(this + 8);
  CoTaskMemFree(this[8]);
  return SHStrDupW(a2, v2);
}
