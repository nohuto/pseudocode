/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x1800023C8 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     FreeMRUList @ 0x180061134 (FreeMRUList.c)
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180257010 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802583CC (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     IsPathInOpenWithKillList @ 0x180259140 (IsPathInOpenWithKillList.c)
 *     DelMRUString @ 0x18055A164 (DelMRUString.c)
 *     FindMRUStringW @ 0x18055A358 (FindMRUStringW.c)
 */

__int64 __fastcall OpenWithListRegister(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IAssociationElement *a4)
{
  int ApplicationByKeyW; // ebx
  const unsigned __int16 *FileNameW; // rsi
  __int64 v8; // rdx
  HKEY v9; // rcx
  int MRUStringW; // eax
  void *v12; // [rsp+20h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, &v12);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v15 = -1LL;
    v16 = -1LL;
    ApplicationByKeyW = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a4 + 24LL))(
                          a4,
                          33619975LL,
                          0LL,
                          &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = AssocKeyFromElement(
                              (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))a4,
                              v8,
                              (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v9 = hKey;
        hKey = 0LL;
        if ( v9 )
          RegCloseKey(v9);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem(v12, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      MRUStringW = FindMRUStringW(v12, FileNameW, 0LL);
      if ( MRUStringW >= 0 )
        DelMRUString(v12, (unsigned int)MRUStringW);
    }
LABEL_13:
    FreeMRUList((__int64)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  _AddProgidForExt(a2);
  return (unsigned int)ApplicationByKeyW;
}
