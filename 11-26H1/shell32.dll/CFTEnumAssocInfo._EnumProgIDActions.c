/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  LSTATUS v5; // eax
  HKEY hKey; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-80h] BYREF
  WCHAR SubKey[48]; // [rsp+50h] [rbp-78h] BYREF

  v2 = 0;
  cchName = 260;
  hKey = 0LL;
  *a2 = 0;
  if ( (int)StringCchCopyW(SubKey, 0x27uLL, (unsigned __int16 *)this + 8) >= 0
    && (int)StringCchCatW(SubKey, 45LL, L"\\shell") >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
  {
    v5 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v2 = -2147467259;
      if ( v5 == 259 )
      {
        v2 = 1;
      }
    }
    ++*((_DWORD *)this + 136);
    RegCloseKey(hKey);
  }
  return v2;
}
