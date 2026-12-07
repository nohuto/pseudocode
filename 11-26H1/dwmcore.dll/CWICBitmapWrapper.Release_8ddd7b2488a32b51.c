/*
 * XREFs of ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMappedTexture@@UEAAKXZ
 */

__int64 __fastcall CWICBitmapWrapper::Release(__int64 a1)
{
  return CMappedTexture::Release(a1 - 24);
}
