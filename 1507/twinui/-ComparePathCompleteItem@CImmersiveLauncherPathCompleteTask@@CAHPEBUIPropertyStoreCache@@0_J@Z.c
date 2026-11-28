/*
 * XREFs of ?ComparePathCompleteItem@CImmersiveLauncherPathCompleteTask@@CAHPEBUIPropertyStoreCache@@0_J@Z @ 0x18027F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetItem @ 0x18051BDB0 (IPropertyStore_GetItem.c)
 */

__int64 __fastcall CImmersiveLauncherPathCompleteTask::ComparePathCompleteItem(void *p1, void *p2, LPARAM lParam)
{
  unsigned int v4; // esi
  int v6; // ecx
  int v7; // eax
  void *v8; // rcx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *String1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0;
  v15[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  IPropertyStore_GetItem(p1, &PKEY_DelegateIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  IPropertyStore_GetItem(p2, &PKEY_DelegateIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
  if ( v15[0] )
  {
    if ( v12 )
    {
      v16 = 0;
      v11 = 0;
      (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15[0] + 48LL))(v15[0], 541065216LL, &v16);
      (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 541065216LL, &v11);
      if ( (v16 & 0x20000000) == 0 || (v6 = 1, (v16 & 0x400000) != 0) )
        v6 = 0;
      if ( (v11 & 0x20000000) == 0 || (v7 = 1, (v11 & 0x400000) != 0) )
        v7 = 0;
      if ( v6 == v7 )
      {
        String1 = 0LL;
        pv = 0LL;
        CoTaskMemFree(0LL);
        IPropertyStore_GetString(p1, &PKEY_ItemNameDisplay, &String1);
        CoTaskMemFree(pv);
        IPropertyStore_GetString(p2, &PKEY_ItemNameDisplay, &pv);
        v8 = pv;
        if ( String1 )
        {
          if ( pv )
          {
            v9 = _wcsicmp(String1, (const wchar_t *)pv);
            v8 = pv;
            v4 = v9;
          }
          else
          {
            v4 = -1;
          }
        }
        else if ( pv )
        {
          v4 = 1;
        }
        CoTaskMemFree(v8);
        CoTaskMemFree(String1);
      }
      else
      {
        v4 = v7 - v6;
      }
    }
    else
    {
      v4 = -1;
    }
  }
  else
  {
    v4 = v12 != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v4;
}
