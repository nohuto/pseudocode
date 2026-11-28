/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FFFE0
 * Callers:
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x180301E20 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x1803002E4 (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x180303010 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnum.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  int v5; // edi
  AvailableMiracastDeviceEnumerator *v6; // rax
  __int64 v7; // rcx
  AvailableMiracastDeviceEnumerator *v8; // rbx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator((AvailableMiracastDeviceEnumerator *)v4);
    v7 = *a2;
    v8 = v6;
    v10 = 0LL;
    v5 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
           v6,
           (struct IAvailableMiracastDeviceEnumeratorListener *)((v7 + 16) & -(__int64)(v7 != 0)));
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(AvailableMiracastDeviceEnumerator *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6,
             a1);
      (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return (unsigned int)v5;
}
