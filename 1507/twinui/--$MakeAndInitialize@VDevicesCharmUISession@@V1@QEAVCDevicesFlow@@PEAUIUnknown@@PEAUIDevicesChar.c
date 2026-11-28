/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180471964
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180471A3C (--$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEA_ea_180471A3C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DevicesCharmUISession@@QEAA@XZ @ 0x18047240C (--0DevicesCharmUISession@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@@Z @ 0x180473C0C (-RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevices.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow * const,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
        DevicesCharmUISession **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  void *v9; // rax
  int v10; // ebx
  DevicesCharmUISession *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-38h]
  DevicesCharmUISession *v17; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = DevicesCharmUISession::DevicesCharmUISession((DevicesCharmUISession *)v9);
    v12 = *a4;
    v13 = *a3;
    v18 = 0LL;
    v16 = *a5;
    v14 = *a2;
    v17 = v11;
    v10 = DevicesCharmUISession::RuntimeClassInitialize(v11, v14, v13, v12, v16);
    if ( v10 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(DevicesCharmUISession *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
