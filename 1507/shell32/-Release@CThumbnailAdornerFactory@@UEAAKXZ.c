/*
 * XREFs of ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x18004B6B0
 * Callers:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x18004B000 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x180151B40 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::Release(CThumbnailAdornerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CThumbnailAdornerFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
