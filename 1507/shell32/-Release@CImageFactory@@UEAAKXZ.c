/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x1800EE5F0
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     CImageDataFactory_CreateInstance @ 0x1800EE430 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1800EE64C (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
