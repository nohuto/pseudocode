/*
 * XREFs of ?SetLanguage@CTileText@@QEAAJPEBG@Z @ 0x180315AD8
 * Callers:
 *     ?_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B04 (-_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z.c)
 *     ?_SetMRTLanguageForText@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B8C (-_SetMRTLanguageForText@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileText::SetLanguage(LPVOID *this, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(this + 9);
  CoTaskMemFree(this[9]);
  return SHStrDupW(a2, v2);
}
