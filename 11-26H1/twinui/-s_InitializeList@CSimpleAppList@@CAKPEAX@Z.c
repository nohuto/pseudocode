/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802544B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x180253574 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180253788 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180397908 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(LPCITEMIDLIST *this)
{
  void *v2; // rbx
  int (__fastcall *v3)(void *, _QWORD, const GUID *, GUID *, IShellFolder **); // rdi
  IShellFolder *v4; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rdi
  char v6; // bl
  __int64 *v7; // rax
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+80h] [rbp+28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp+30h] BYREF
  IShellFolder *psfParent; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      if ( SHCreateItemFromIDList(this[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
      {
        v2 = v10;
        psfParent = 0LL;
        v3 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v10 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        if ( v3(v2, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &psfParent) >= 0 )
        {
          v4 = psfParent;
          v16 = 0LL;
          EnumObjects = psfParent->lpVtbl->EnumObjects;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v4, 0LL, 64LL, &v16) >= 0 )
          {
            pidl = 0LL;
            v6 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     1LL,
                     &pidl) )
              {
                break;
              }
              v12[0] = 0LL;
              v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v12);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v7) >= 0 )
              {
                v8 = *((unsigned int *)this + 8);
                v13 = 0;
                if ( (int)IsAppLockScreenCapable(v12[0], ppv, v8, &v13) >= 0 )
                {
                  if ( v13 )
                  {
                    if ( CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Au, 0LL, (LPARAM)pidl) )
                      pidl = 0LL;
                    else
                      v6 = 0;
                  }
                }
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
            }
            while ( v6 );
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release((CAppListHelper *)this);
  return 0LL;
}
