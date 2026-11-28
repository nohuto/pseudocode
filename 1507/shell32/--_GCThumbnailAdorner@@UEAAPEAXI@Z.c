/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18004B050
 * Callers:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x18004B740 (-Release@CAdornerBase@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x18004B6F0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 56);
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 48);
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
