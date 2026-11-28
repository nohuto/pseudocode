/*
 * XREFs of ?OnFolderUpdateHint@CTileItemDataSource@@QEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B219C
 * Callers:
 *     ?_OnFolderEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z @ 0x1802B6FE8 (-_OnFolderEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 */

void __fastcall CTileItemDataSource::OnFolderUpdateHint(CTileItemDataSource *this, int a2, const ITEMIDLIST *a3)
{
  __int64 v3; // rdi
  void *v7; // rdi
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3);
    if ( a2 == 4096 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 96LL))(*((_QWORD *)this + 6));
    }
    else
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
      {
        v11 = 0LL;
        v7 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
               v7,
               &PKEY_AppUserModel_ID,
               1LL,
               1LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v11) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          if ( (int)IPropertyStore_GetString(v11, &PKEY_AppUserModel_ID, &pv) >= 0
            && (*(int (__fastcall **)(_QWORD, LPVOID, unsigned int *))(**((_QWORD **)this + 9) + 24LL))(
                 *((_QWORD *)this + 9),
                 pv,
                 &v10) >= 0 )
          {
            if ( a2 == 0x2000 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6), v10);
            }
            else if ( a2 == 4 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6), v10);
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
}
