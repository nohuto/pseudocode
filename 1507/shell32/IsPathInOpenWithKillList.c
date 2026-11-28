/*
 * XREFs of IsPathInOpenWithKillList @ 0x180259140
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180256ECC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     InDelimitedList @ 0x1805026D4 (InDelimitedList.c)
 */

__int64 __fastcall IsPathInOpenWithKillList(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rdi
  unsigned __int64 v3; // r9
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1 || !*a1 )
    return 1LL;
  v1 = 0;
  FileNameW = PathFindFileNameW(a1);
  if ( (int)OpenHKCRApplicationKey(FileNameW, 0, &hkey, v3) < 0
    || (v1 = SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v1) )
  {
    if ( (int)SKAllocValueW(2LL, L"FileAssociation", L"KillList", 0LL, &hMem, 0LL) >= 0 )
    {
      v1 = InDelimitedList(FileNameW, (PCWSTR)hMem);
      LocalFree(hMem);
    }
  }
  return v1;
}
