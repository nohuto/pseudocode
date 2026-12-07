/*
 * XREFs of ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall CRegistryVerbArray::HasDefault(CRegistryVerbArray *this, HKEY a2)
{
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 8) )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *((_DWORD *)this + 8) = 1;
    }
    else
    {
      v4 = hKey;
      *((_DWORD *)this + 8) = 2;
      RegCloseKey(v4);
    }
  }
  return *((_DWORD *)this + 8) == 1;
}
