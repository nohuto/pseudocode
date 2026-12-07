/*
 * XREFs of ?PrevPage@CImageData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 *     ?DiscardEdit@CImageData@@UEAAJXZ
 */

__int64 __fastcall CImageData::PrevPage(CImageData *this)
{
  if ( !*((_DWORD *)this + 41) )
  {
    return 2147745794LL;
  }
  CImageData::DiscardEdit(this);
  --*((_DWORD *)this + 41);
  return CImageData::_GetDisplayedImage(this);
}
