/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x180583C44
 * Callers:
 *     SHDeleteProtectedValue @ 0x180583FF0 (SHDeleteProtectedValue.c)
 *     SHSetProtectedValue @ 0x180584148 (SHSetProtectedValue.c)
 * Callees:
 *     LocalFree_0 @ 0x180157590 (LocalFree_0.c)
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree_0(*(HLOCAL *)this);
  LocalFree_0(*((HLOCAL *)this + 3));
}
