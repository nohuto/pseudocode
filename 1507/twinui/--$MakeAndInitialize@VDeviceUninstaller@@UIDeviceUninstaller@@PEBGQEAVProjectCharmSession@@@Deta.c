/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804810E8
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180482A10 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x18048136C (--0DeviceUninstaller@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x1804848E4 (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession * const>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IDeviceUninstallerListener **a3)
{
  DeviceUninstaller *v6; // rbx
  void *v7; // rax
  int v8; // esi
  DeviceUninstaller *v9; // rax
  struct IDeviceUninstallerListener *v10; // r8
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  if ( v7 )
  {
    v9 = DeviceUninstaller::DeviceUninstaller((DeviceUninstaller *)v7);
    v10 = *a3;
    v6 = v9;
    v12 = 0LL;
    if ( v10 )
      v10 = (struct IDeviceUninstallerListener *)((char *)v10 + 24);
    v8 = DeviceUninstaller::RuntimeClassInitialize(v9, *a2, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(DeviceUninstaller *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v6 )
    (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
