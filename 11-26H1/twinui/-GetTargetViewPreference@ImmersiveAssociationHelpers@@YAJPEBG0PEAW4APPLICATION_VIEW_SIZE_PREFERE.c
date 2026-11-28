/*
 * XREFs of ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1803809E0
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x18011C1D0 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18011A2B4 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x180380718 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetTargetViewPreference(
        ImmersiveAssociationHelpers *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a4)
{
  unsigned __int16 **v7; // r9
  int AppProgIdForProtocol; // ebx
  const struct _GUID *v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, __int64, const WCHAR *, GUID *, __int64 *); // rdi
  void *v13; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  *(_DWORD *)a3 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  AppProgIdForProtocol = ImmersiveAssociationHelpers::GetAppProgIdForProtocol(this, a2, (void **)&v14, v7);
  if ( AppProgIdForProtocol >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    AppProgIdForProtocol = AssocCreateAndInit(v14, v9, &v13);
    if ( AppProgIdForProtocol >= 0 )
    {
      v10 = v13;
      v18 = 0LL;
      v11 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      AppProgIdForProtocol = v11(v10, 35651598LL, L"open", &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v18);
      if ( AppProgIdForProtocol >= 0 )
      {
        v17 = 0;
        AppProgIdForProtocol = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v18 + 32LL))(
                                 v18,
                                 17760256LL,
                                 L"DesiredInitialViewState",
                                 &v17);
        if ( AppProgIdForProtocol >= 0 )
          *(_DWORD *)a3 = v17;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)AppProgIdForProtocol;
}
