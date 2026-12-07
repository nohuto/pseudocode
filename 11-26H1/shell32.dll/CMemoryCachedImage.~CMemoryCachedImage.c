/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
