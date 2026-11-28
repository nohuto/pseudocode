/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x180140E40
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x1801BAFE0 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ @ 0x180140EC4 (--1CImageFactory@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CImageFactory::~CImageFactory(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
