/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     DisplayNameOfAsString @ 0x180517858 (DisplayNameOfAsString.c)
 *     IPropertyStore_GetFileTime @ 0x180519C88 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_SetBool @ 0x180519F34 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetFileTime @ 0x18051A004 (IPropertyStore_SetFileTime.c)
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x180534D54 (-GetCacheLocationForImage@@YAJPEBGPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_AddContactProperties(
        CAppInstanceFolder *this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edx
  unsigned __int64 v10; // r8
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v16; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v17[526]; // [rsp+7Ah] [rbp-8Eh] BYREF
  wchar_t Buffer[264]; // [rsp+288h] [rbp+180h] BYREF

  v14[1] = -2LL;
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = a3;
  v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_ItemId,
         &SystemTime);
  if ( v6 >= 0 )
  {
    SystemTime.wYear = 19;
    *(_DWORD *)&SystemTime.wHour = 4456448;
    v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
           a2,
           &PKEY_SFGAOFlags,
           &SystemTime);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(a2, &PKEY_IsFolder, 0LL);
      if ( v6 >= 0 )
      {
        if ( (int)IPropertyStore_GetFileTime(a2, v7, v8, v14) < 0 )
        {
          *(_QWORD *)&SystemTime.wYear = 0LL;
          *(_QWORD *)&SystemTime.wHour = 0LL;
          GetSystemTime(&SystemTime);
          if ( SystemTimeToFileTime(&SystemTime, &FileTime) || ResultFromKnownLastError() >= 0 )
            IPropertyStore_SetFileTime((_DWORD)a2, v9, FileTime.dwLowDateTime, 257, 257);
        }
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)DisplayNameOfAsString(0LL, *((_QWORD *)this + 7), 0x8000LL, &pv) >= 0
          && (int)StringCchPrintfW(Buffer, 260LL, L"%s\\%s", pv, a3) >= 0 )
        {
          v16 = 0;
          memset_0(v17, 0, 0x206uLL);
          if ( GetCacheLocationForImage(Buffer, &v16, v10) >= 0 )
          {
            SystemTime.wYear = 31;
            *(_QWORD *)&SystemTime.wHour = &v16;
            ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
              a2,
              &PKEY_ImageParsingName,
              &SystemTime);
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_ContentViewModeForBrowse,
    &SystemTime);
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_TileInfo,
    &SystemTime);
  return (unsigned int)v6;
}
