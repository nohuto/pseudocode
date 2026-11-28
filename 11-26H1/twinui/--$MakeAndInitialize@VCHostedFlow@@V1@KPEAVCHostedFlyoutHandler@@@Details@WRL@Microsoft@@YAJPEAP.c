/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x18011D138
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011DC20 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800AB2E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18011CE38 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??0CHostedFlow@@QEAA@XZ @ 0x18011D3E8 (--0CHostedFlow@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18011E1A4 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011E1CC (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
        CHostedFlow **a1,
        int *a2,
        __int64 *a3)
{
  void *v6; // rax
  int v7; // ebx
  CHostedFlow *v8; // rax
  int v9; // ecx
  CHostedFlow *v10; // rsi
  __int64 v11; // rbx
  __int64 *v12; // rax
  __int64 *v14; // [rsp+20h] [rbp-28h] BYREF
  CHostedFlow *v15; // [rsp+50h] [rbp+8h] BYREF
  void *v16; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( v6 )
  {
    v8 = CHostedFlow::CHostedFlow((CHostedFlow *)v6);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v15 = v8;
    *((_DWORD *)v8 + 18) = v9;
    v14 = (__int64 *)((char *)v8 + 112);
    v16 = 0LL;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
    v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((v11 + 32) & -(__int64)(v11 != 0)),
           v12);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v15);
      *a1 = v10;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v15);
      v7 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v15);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)v7;
}
