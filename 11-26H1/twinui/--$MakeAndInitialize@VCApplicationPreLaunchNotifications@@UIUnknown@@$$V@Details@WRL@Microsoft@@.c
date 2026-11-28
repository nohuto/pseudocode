/*
 * XREFs of ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0FDC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationPreLaunchNotifications@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C6B00 (-CreateInstance@-$SimpleClassFactory@VCApplicationPreLaunchNotifications@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180034670 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CApplicationPreLaunchNotifications@@QEAA@XZ @ 0x1802C69F8 (--0CApplicationPreLaunchNotifications@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationPreLaunchNotifications,IUnknown,>(_QWORD *a1)
{
  CApplicationPreLaunchNotifications *v2; // rax
  int v3; // ebx
  CApplicationPreLaunchNotifications *v4; // rax
  CApplicationPreLaunchNotifications *v5; // rdi
  CApplicationPreLaunchNotifications *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CApplicationPreLaunchNotifications *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CApplicationPreLaunchNotifications::CApplicationPreLaunchNotifications(v2);
    v7 = 0LL;
    v5 = v4;
    v3 = CApplicationPreLaunchNotifications::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(CApplicationPreLaunchNotifications *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CApplicationPreLaunchNotifications *))(*(_QWORD *)v5 + 16LL))(v5);
      return (unsigned int)v3;
    }
    if ( v5 )
      (*(void (__fastcall **)(CApplicationPreLaunchNotifications *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return (unsigned int)v3;
}
