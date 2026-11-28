/*
 * XREFs of ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BAF90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180360220 (-CreateInstance@-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800BB054 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18035F8D0 (--0TabletModeController@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeController,IUnknown,>(_QWORD *a1)
{
  TabletModeController *v2; // rax
  int v3; // ebx
  TabletModeController *v4; // rdi
  TabletModeController *v6; // [rsp+40h] [rbp+8h] BYREF
  TabletModeController *v7; // [rsp+48h] [rbp+10h]
  TabletModeController *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (TabletModeController *)operator new(0x328uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = TabletModeController::TabletModeController(v2);
    v7 = v4;
    v6 = 0LL;
    v3 = TabletModeController::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(TabletModeController *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(TabletModeController *))(*(_QWORD *)v4 + 16LL))(v4);
      return (unsigned int)v3;
    }
    if ( v4 )
      (*(void (__fastcall **)(TabletModeController *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return (unsigned int)v3;
}
