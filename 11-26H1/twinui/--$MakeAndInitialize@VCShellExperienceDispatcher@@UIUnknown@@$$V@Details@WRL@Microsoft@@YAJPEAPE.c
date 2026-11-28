/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF8E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF840 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180063290 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImme.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800C8348 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShellExperienceDispatcher@@QEAA@XZ @ 0x180115770 (--0CShellExperienceDispatcher@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceDispatcher,IUnknown,>(_QWORD *a1)
{
  CShellExperienceDispatcher *v2; // rax
  CShellExperienceDispatcher *v4; // rbx
  int Interface; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CShellExperienceDispatcher *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CShellExperienceDispatcher *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v4 = CShellExperienceDispatcher::CShellExperienceDispatcher(v2);
  v7 = v4;
  v6 = 0LL;
  Interface = CShellExperienceDispatcher::RuntimeClassInitialize(v4);
  if ( Interface >= 0 )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::QueryInterface(
                  (__int64)v4,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  a1);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::Release((__int64)v4);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return (unsigned int)Interface;
}
