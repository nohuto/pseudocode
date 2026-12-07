/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ
 * Callers:
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ
 *     CShellFolderSet_CreateInstance
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return v2;
}
