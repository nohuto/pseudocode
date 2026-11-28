/*
 * XREFs of ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800100D4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027AB70 (-CreateInstance@-$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18001027C (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ??0CNotificationManager@@QEAA@XZ @ 0x1800F7638 (--0CNotificationManager@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationManager,IUnknown,>(_QWORD *a1)
{
  CNotificationManager *v2; // rax
  int v3; // edi
  CNotificationManager *v4; // rax
  CNotificationManager *v5; // rbx
  CNotificationManager *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CNotificationManager *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
    return (unsigned int)v3;
  }
  v4 = CNotificationManager::CNotificationManager(v2);
  v7 = 0LL;
  v5 = v4;
  v3 = CNotificationManager::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(CNotificationManager *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_7;
  }
  if ( v5 )
    (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
