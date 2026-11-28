/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801C4440
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C4A70 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CHostedFlow@@QEAA@XZ @ 0x1801C46F0 (--0CHostedFlow@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C4ED8 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x1803D5708 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler * const>(
        CHostedFlow **a1,
        _DWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  int v7; // ebx
  CHostedFlow *v8; // rax
  CHostedFlow *v9; // rdi
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 *v13; // [rsp+20h] [rbp-28h] BYREF
  CHostedFlow *v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = CHostedFlow::CHostedFlow((CHostedFlow *)v6);
    v15 = 0LL;
    v9 = v8;
    v14 = v8;
    if ( *a3 )
      v10 = *a3 + 32LL;
    else
      v10 = 0LL;
    *((_DWORD *)v8 + 18) = *a2;
    v13 = (__int64 *)((char *)v8 + 112);
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
    v7 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(v10, v11);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v14);
      v7 = 0;
      *a1 = v9;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v14);
  return (unsigned int)v7;
}
