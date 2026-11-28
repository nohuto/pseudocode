/*
 * XREFs of ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x1803D5708
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801C4440 (--$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801E3F60 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ @ 0x180264998 (-WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ.c)
 *     ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UEAAJPEAUICachedFileUpdaterEventSink@@@Z @ 0x1803DEFD0 (-SetCachedFileUpdaterEventSink@CAppInstanceView@@UEAAJPEAUICachedFileUpdaterEventSink@@@Z.c)
 *     ?SetFileSavePickerEventSink@CAppInstanceView@@UEAAJPEAUIFileSavePickerEventSink@@@Z @ 0x1803DF010 (-SetFileSavePickerEventSink@CAppInstanceView@@UEAAJPEAUIFileSavePickerEventSink@@@Z.c)
 *     ?SetHostedViewEventSink@CAppInstanceView@@UEAAJPEAUIHostedViewEventSink@@@Z @ 0x1803DF050 (-SetHostedViewEventSink@CAppInstanceView@@UEAAJPEAUIHostedViewEventSink@@@Z.c)
 *     ?SetItemDeselectedSink@CAppInstanceView@@UEAAJPEAUIItemDeselectedSink@@@Z @ 0x1803DF090 (-SetItemDeselectedSink@CAppInstanceView@@UEAAJPEAUIItemDeselectedSink@@@Z.c)
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803E762C (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803E7740 (--$_GetDeferral@VCPickerClosingDeferral@@@-$CDeferrableRequest@UIPickerClosingDeferral@Provider@.c)
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ED358 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1803F0FD0 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18046D2A0 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rax
  __int64 v8; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v12; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v13; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v11);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::WeakReferenceImpl **))(*(_QWORD *)v11 + 24LL))(
           v11,
           &v12);
    if ( v4 >= 0 )
    {
      v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(v10, &v12);
      v6 = 0LL;
      if ( &v13 != v5 )
      {
        v6 = *v5;
        *v5 = 0LL;
      }
      v7 = *a2;
      *a2 = v6;
      v13 = v7;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v10);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v12);
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
