/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x180482F24
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x180483108 (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x18048507C (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator * const>(
        _QWORD *a1,
        const unsigned __int16 *a2,
        struct IMiracastDeviceChallengeListener **a3)
{
  MiracastDeviceChallenge *v6; // rbx
  void *v7; // rax
  int v8; // esi
  MiracastDeviceChallenge *v9; // rax
  struct IMiracastDeviceChallengeListener *v10; // r8
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  if ( v7 )
  {
    v9 = MiracastDeviceChallenge::MiracastDeviceChallenge((MiracastDeviceChallenge *)v7);
    v10 = *a3;
    v6 = v9;
    v12 = 0LL;
    if ( v10 )
      v10 = (struct IMiracastDeviceChallengeListener *)((char *)v10 + 16);
    v8 = MiracastDeviceChallenge::RuntimeClassInitialize(v9, a2, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(MiracastDeviceChallenge *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v6 )
    (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
