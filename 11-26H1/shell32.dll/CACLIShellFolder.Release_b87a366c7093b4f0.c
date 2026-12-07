/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ
 *     CACLIShellFolder_CreateInstance
 * Callees:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 14))-- == 1;
  result = *((unsigned int *)this + 14);
  if ( v1 )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x290);
    return 0LL;
  }
  return result;
}
