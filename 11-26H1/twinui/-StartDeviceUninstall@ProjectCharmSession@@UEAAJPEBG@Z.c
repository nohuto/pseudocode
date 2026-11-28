/*
 * XREFs of ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180301BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1802FB784 (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x1803000AC (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Deta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ProjectCharmSession::StartDeviceUninstall(ProjectCharmSession *this, const unsigned __int16 *a2)
{
  int DeviceContainerIDFromInterfaceID; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  ProjectCharmSession *v9; // [rsp+60h] [rbp+20h] BYREF
  char *v10; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  DeviceContainerIDFromInterfaceID = GetDeviceContainerIDFromInterfaceID(a2, (LPOLESTR *)&v6);
  if ( DeviceContainerIDFromInterfaceID >= 0 )
  {
    v10 = (char *)v6;
    v9 = this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
    DeviceContainerIDFromInterfaceID = Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
                                         (_QWORD *)this + 25,
                                         &v10,
                                         (__int64 *)&v9);
    if ( DeviceContainerIDFromInterfaceID >= 0 )
      DeviceContainerIDFromInterfaceID = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 32LL))(*((_QWORD *)this + 25));
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)DeviceContainerIDFromInterfaceID;
}
