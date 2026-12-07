/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z
 *     CACLHistory_CreateInstance
 * Callees:
 *     ??1CACLHistory@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
