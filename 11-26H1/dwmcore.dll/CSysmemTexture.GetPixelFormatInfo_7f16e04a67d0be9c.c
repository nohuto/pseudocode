/*
 * XREFs of ?GetPixelFormatInfo@CSysmemTexture@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CSysmemTexture@@WHA@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CSysmemTexture::GetPixelFormatInfo(_DWORD *a1, _DWORD *a2)
{
  *a2 = a1[8];
  a2[1] = a1[16];
  a2[2] = a1[17];
  return a2;
}
