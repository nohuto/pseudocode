/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x180481018
 * Callers:
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x180482CA0 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x1804812E0 (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x180483F88 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnum.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession * const>(
        _QWORD *a1,
        struct IAvailableMiracastDeviceEnumeratorListener **a2)
{
  AvailableMiracastDeviceEnumerator *v4; // rbx
  void *v5; // rax
  int v6; // esi
  AvailableMiracastDeviceEnumerator *v7; // rax
  struct IAvailableMiracastDeviceEnumeratorListener *v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator((AvailableMiracastDeviceEnumerator *)v5);
    v8 = *a2;
    v4 = v7;
    v10 = 0LL;
    if ( v8 )
      v8 = (struct IAvailableMiracastDeviceEnumeratorListener *)((char *)v8 + 16);
    v6 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(v7, v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(AvailableMiracastDeviceEnumerator *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
