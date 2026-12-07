/*
 * XREFs of ?Release@CWICBitmapWrapper@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMappedTexture@@UEAAKXZ
 */

__int64 __fastcall CWICBitmapWrapper::Release(__int64 a1)
{
  return CMappedTexture::Release(a1 - 128);
}
