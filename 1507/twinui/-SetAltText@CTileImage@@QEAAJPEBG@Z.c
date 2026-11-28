/*
 * XREFs of ?SetAltText@CTileImage@@QEAAJPEBG@Z @ 0x1803162C0
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?GetAccessibilityText@CTileImage@@UEAAJPEAPEAG@Z @ 0x180315D40 (-GetAccessibilityText@CTileImage@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileImage::SetAltText(LPVOID *this, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(this + 14);
  CoTaskMemFree(this[14]);
  return SHStrDupW(a2, v2);
}
