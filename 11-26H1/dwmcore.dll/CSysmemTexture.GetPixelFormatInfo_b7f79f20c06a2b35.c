/*
 * XREFs of ?GetPixelFormatInfo@CSysmemTexture@@WHA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CSysmemTexture@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CSysmemTexture::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CSysmemTexture::GetPixelFormatInfo((_DWORD *)(a1 - 112), a2);
}
