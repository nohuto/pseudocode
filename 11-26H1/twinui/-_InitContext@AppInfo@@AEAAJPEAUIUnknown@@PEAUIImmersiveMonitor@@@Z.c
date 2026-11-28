/*
 * XREFs of ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B18B8
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B1F48 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803BCB88 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AppInfo::_InitContext(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  HRESULT ApplicationWithTargetingIndicator; // ebx
  struct IImmersiveApplication *v7; // rbx
  int (__fastcall *v8)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  struct IImmersiveApplication *v10; // rbx
  int (__fastcall *v11)(struct IImmersiveApplication *, char *); // rdi
  struct IImmersiveApplication *v12; // rcx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, struct IImmersiveApplication **); // rdi
  struct IImmersiveApplication *v15; // rbx
  __int64 (__fastcall *v16)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+80h] [rbp+30h] BYREF
  struct IImmersiveApplication *v22; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(a2, a3, &v22);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    v7 = v22;
    v20[0] = 0LL;
    v8 = *(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
    if ( v8(v7, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v20) >= 0 )
    {
      v9 = v20[0];
      *((_DWORD *)this + 4) = 1;
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 32LL))(v9, (char *)this + 24) >= 0 )
      {
        v10 = v22;
        v11 = *(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v22 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        if ( v11(v10, (char *)this + 72) >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 9),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 12);
        }
      }
    }
    v12 = v22;
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
    v21 = 0;
    ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v12 + 72LL))(
                                          v12,
                                          &v21);
    if ( ApplicationWithTargetingIndicator >= 0 && !v21 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      ApplicationWithTargetingIndicator = IUnknown_QueryService(
                                            a2,
                                            &IID_IImmersiveApplicationManager,
                                            &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            &ppvOut);
      if ( ApplicationWithTargetingIndicator >= 0 )
      {
        v13 = ppvOut;
        v14 = *(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        ApplicationWithTargetingIndicator = v14(v13, &v22);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v15 = v22;
          v18 = 0LL;
          v16 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          ApplicationWithTargetingIndicator = v16(v15, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v18);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 32LL))(
                                                  v18,
                                                  (char *)this + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)ApplicationWithTargetingIndicator;
}
