/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1801B7460
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x1805CE450 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x1801B7480 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
