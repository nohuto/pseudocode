/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ
 */

__int64 __fastcall SHDeleteProtectedValue(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v7; // esi
  BOOL v8; // ebx
  DWORD cValues; // [rsp+68h] [rbp+17h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+1Fh] BYREF
  _OWORD v12[2]; // [rsp+78h] [rbp+27h] BYREF
  const unsigned __int16 *cSubKeys; // [rsp+C0h] [rbp+6Fh] BYREF

  cSubKeys = a2;
  memset(v12, 0, sizeof(v12));
  v7 = CShellProtectedRegLock::Init((HKEY *)v12, a1, a3);
  if ( !v7 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v12);
    v7 = SHDeleteValueW(a1, L"UserChoice", a3);
    if ( !a4 )
    {
      goto LABEL_9;
    }
    hKey = 0LL;
    v8 = 1;
    if ( RegOpenKeyExW(a1, L"UserChoice", 0, 1u, &hKey) )
    {
      goto LABEL_9;
    }
    LODWORD(cSubKeys) = 0;
    cValues = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !(_DWORD)cSubKeys
      && !cValues )
    {
      v8 = RegDeleteKeyExW(a1, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKey);
    if ( v8 )
    {
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v12);
    }
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v12);
  return v7;
}
