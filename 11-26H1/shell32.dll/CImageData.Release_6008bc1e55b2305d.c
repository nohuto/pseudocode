/*
 * XREFs of ?Release@CImageData@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageData@@UEAAKXZ
 */

__int64 __fastcall CImageData::Release(__int64 a1)
{
  return CImageData::Release((CImageData *)(a1 - 16));
}
