/*
 * XREFs of ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x180456240
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x180268FFC (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1804559A0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 */

__int64 __fastcall CImageData::ReplaceFrame(CImageData *this, struct Image *a2)
{
  CImageData::DiscardEdit(this);
  CImageData::_SetEditImage(this, a2);
  return 0LL;
}
