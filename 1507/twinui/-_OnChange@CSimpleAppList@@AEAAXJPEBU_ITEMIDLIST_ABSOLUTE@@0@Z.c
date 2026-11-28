/*
 * XREFs of ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18033C53C
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18033BCC0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802811D8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x18033BAB8 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x18033C49C (-_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

void __fastcall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  const struct _ITEMIDLIST_RELATIVE *v6; // rax
  const ITEMIDLIST *v7; // r15
  char v8; // r12
  void *v9; // rdi
  ITEMIDLIST *v10; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+88h] [rbp+48h] BYREF

  ppvItem = a4;
  if ( a2 == 2 || a2 == 4 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(*(LPITEMIDLIST *)(*((_QWORD *)this + 24) + 24LL), a3);
    v7 = (const ITEMIDLIST *)v6;
    if ( v6 )
    {
      if ( (unsigned int)ILIsChild(v6) )
      {
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*((_QWORD *)this + 24) + 24LL),
               0LL,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppvItem) >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v8 = 1;
          if ( CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 &ppv) >= 0 )
          {
            pv = 0LL;
            v9 = ppvItem;
            CoTaskMemFree(0LL);
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v9 + 136LL))(
                   v9,
                   &PKEY_AppUserModel_ID,
                   &pv) >= 0 )
            {
              v13 = 0;
              if ( a2 == 4
                || (v8 = 0,
                    (int)IsAppLockScreenCapable(ppvItem, ppv, *(unsigned int *)(*((_QWORD *)this + 24) + 32LL), &v13) >= 0)
                && v13 )
              {
                if ( !*(_DWORD *)(*((_QWORD *)this + 24) + 48LL)
                  || CSimpleAppList::_IsAppIdInEntriesToDisplay(this, (const WCHAR *)pv) )
                {
                  v10 = ILClone(v7);
                  if ( !CAppListHelper::PostMessageW(
                          *((CAppListHelper **)this + 24),
                          (v8 != 0) + 1034,
                          0LL,
                          (LPARAM)v10) )
                    ILFree(v10);
                }
              }
            }
            CoTaskMemFree(pv);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      }
    }
  }
}
