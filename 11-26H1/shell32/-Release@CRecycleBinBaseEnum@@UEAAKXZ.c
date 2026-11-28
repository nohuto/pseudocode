/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1804AAD30
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1804AAA10 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180227AA8 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::Release(CRecycleBinBaseEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
