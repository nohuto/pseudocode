/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x18033C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x18033BAB8 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x18033BC64 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(LPCITEMIDLIST *this)
{
  volatile int *v2; // rdx
  void *v3; // rdi
  volatile int *v4; // rdx
  IShellFolder *v5; // rdi
  char v6; // r14
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  void *v9; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF
  IShellFolder *psfParent; // [rsp+88h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp+40h] BYREF
  void *ppvItem; // [rsp+98h] [rbp+48h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, ppv) >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      if ( SHCreateItemFromIDList(this[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
      {
        psfParent = 0LL;
        v3 = v9;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v2);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v3 + 24LL))(
               v3,
               0LL,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &psfParent) >= 0 )
        {
          v8 = 0LL;
          v5 = psfParent;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v5->lpVtbl->EnumObjects)(
                 v5,
                 0LL,
                 64LL,
                 &v8) >= 0 )
          {
            v6 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     1LL,
                     &pidl) )
              {
                break;
              }
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
                && (int)IsAppLockScreenCapable(ppvItem, ppv[0], *((unsigned int *)this + 8), &v11) >= 0
                && v11 )
              {
                if ( CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Au, 0LL, (LPARAM)pidl) )
                  pidl = 0LL;
                else
                  v6 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
            }
            while ( v6 );
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release((CAppListHelper *)this);
  return 0LL;
}
