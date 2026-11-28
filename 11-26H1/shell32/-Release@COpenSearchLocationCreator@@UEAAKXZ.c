/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180518770
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x180519EE0 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x180517B58 (--1COpenSearchLocationCreator@@QEAA@XZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    COpenSearchLocationCreator::~COpenSearchLocationCreator(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
