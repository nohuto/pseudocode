/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x1804620F0
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180461F10 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 *     CACLHistory_CreateInstance @ 0x1804623A0 (CACLHistory_CreateInstance.c)
 * Callees:
 *     ??1CACLHistory@@IEAA@XZ @ 0x1801CDE90 (--1CACLHistory@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CACLHistory::Release(CACLHistory *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    CACLHistory::~CACLHistory(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
