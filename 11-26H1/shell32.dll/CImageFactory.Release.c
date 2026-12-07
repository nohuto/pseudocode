/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ
 * Callers:
 *     CImageDataFactory_CreateInstance
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
