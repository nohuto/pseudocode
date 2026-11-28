/*
 * XREFs of ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x1804C8478
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802508B8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x1804C4FAC (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBackupLocationManager::_GetTombstoneShortcutLocation(
        PCWSTR *this,
        LPCWSTR pszPath,
        unsigned __int16 *a3)
{
  int TombstonePath; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v10; // r9
  unsigned __int16 *v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  v13 = -1LL;
  v14 = -1LL;
  TombstonePath = CBackupLocationManager::GetTombstonePath(this, &v12);
  v7 = TombstonePath;
  if ( TombstonePath < 0 )
  {
    v8 = 2609LL;
LABEL_5:
    v10 = (unsigned int)TombstonePath;
    goto LABEL_6;
  }
  StringCchCopyW(pszPatha, 0x104uLL, v12);
  FileNameW = PathFindFileNameW(pszPath);
  TombstonePath = PathCchAppend(pszPatha, 0x104uLL, FileNameW);
  v7 = TombstonePath;
  if ( TombstonePath < 0 )
  {
    v8 = 2612LL;
    goto LABEL_5;
  }
  if ( PathYetAnotherMakeUniqueName(pszPatha, pszPatha, 0LL, 0LL) )
  {
    StringCchCopyW(a3, 0x105uLL, pszPatha);
    v7 = 0;
    goto LABEL_10;
  }
  v7 = -2147467259;
  v10 = 2147500037LL;
  v8 = 2614LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v10);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  return v7;
}
