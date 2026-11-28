/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18053D848
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041B7F0 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60 (-v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ.c)
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180025B58 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18053FA68 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int v6; // esi
  void *v7; // rdi
  unsigned int v8; // r14d
  int AppIdForExtensionListItem; // eax
  WCHAR *v10; // rbx
  void *v12; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v15; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  v6 = CExtensionList::CreateInstance(a2, 0LL, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v12);
  if ( v6 >= 0 )
  {
    v7 = v12;
    v8 = 0;
    v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    if ( v6 >= 0 )
    {
      while ( v8 < v14 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v15);
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL))(
               v7,
               v8,
               &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
               &v15);
        if ( v6 >= 0 )
        {
          lpString1 = 0LL;
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v15, (unsigned __int16 **)&lpString1);
          v10 = (WCHAR *)lpString1;
          v6 = AppIdForExtensionListItem;
          if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            v6 = _MapExtensionToAppItem(v15, 0LL, a3);
            if ( v6 >= 0 )
            {
              CoTaskMemFree(v10);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v15);
              break;
            }
          }
          CoTaskMemFree(v10);
        }
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v15);
        ++v8;
        if ( v6 < 0 )
          break;
      }
      if ( v6 >= 0 && !*a3 )
        v6 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  return (unsigned int)v6;
}
