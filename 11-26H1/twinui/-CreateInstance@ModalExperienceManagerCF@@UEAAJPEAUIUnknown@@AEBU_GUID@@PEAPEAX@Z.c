/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18000EFC0 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F0AC (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000F0E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18000F6FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v11);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
         &v11,
         L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
         &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
  if ( v7 < 0 )
  {
    v8 = 3452LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v9);
    goto LABEL_8;
  }
  v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>>(
         v11,
         a3,
         a4);
  if ( v7 < 0 )
  {
    v8 = 3453LL;
    goto LABEL_7;
  }
LABEL_8:
  if ( v11 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release();
  }
  return (unsigned int)v7;
}
