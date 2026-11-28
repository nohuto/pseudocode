/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x18047C1FC
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x18047BA50 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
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
  *a2 = 0;
  hKey = 0LL;
  if ( (int)StringCchCopyW((char *)SubKey, 39LL, (char *)this + 16) >= 0
    && (int)StringCchCatW(SubKey, 45LL, (char *)L"\\shell") >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
  {
    v5 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v2 = -2147467259;
      if ( v5 == 259 )
        v2 = 1;
    }
    ++*((_DWORD *)this + 136);
    RegCloseKey(hKey);
  }
  return v2;
}
