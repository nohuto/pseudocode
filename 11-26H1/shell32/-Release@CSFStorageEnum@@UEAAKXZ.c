/*
 * XREFs of ?Release@CSFStorageEnum@@UEAAKXZ @ 0x1805BA140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSFStorageEnum@@IEAA@XZ @ 0x1805B9D84 (--1CSFStorageEnum@@IEAA@XZ.c)
 */

__int64 __fastcall CSFStorageEnum::Release(CSFStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSFStorageEnum::~CSFStorageEnum(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
