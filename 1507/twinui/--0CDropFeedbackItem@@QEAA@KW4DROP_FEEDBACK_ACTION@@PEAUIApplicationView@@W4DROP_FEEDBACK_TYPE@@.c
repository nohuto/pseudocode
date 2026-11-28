/*
 * XREFs of ??0CDropFeedbackItem@@QEAA@KW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804D36C4
 * Callers:
 *     ??$Make@VCDropFeedbackItem@@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@AEAPEBU5@AEANAEAW4DROP_FEEDBACK_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDropFeedbackItem@@@12@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@4AEANAEAW4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804D3044 (--$Make@VCDropFeedbackItem@@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIDropFeedbackItem@@UITemporaryAppVisual@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveApplicationNotification@@UIDropFeedbackItemInternal@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1804D34F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIDropFeedbackItem@.c)
 */

__int64 __fastcall CDropFeedbackItem::CDropFeedbackItem(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        RECT *lprcSrc,
        RECT *a7,
        __int64 a8,
        int a9)
{
  __int128 *v13; // rbx
  __int128 v14; // xmm0
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+24h] [rbp-14h]
  int v18; // [rsp+2Ch] [rbp-Ch]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IDropFeedbackItem,ITemporaryAppVisual,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveApplicationNotification,IDropFeedbackItemInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IDropFeedbackItem,ITemporaryAppVisual,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveApplicationNotification,IDropFeedbackItemInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)a1 = &CDropFeedbackItem::`vftable';
  *(_QWORD *)(a1 + 8) = &CDropFeedbackItem::`vftable'{for `IImmersiveApplicationNotification'};
  *(_QWORD *)(a1 + 16) = &CDropFeedbackItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDropFeedbackItemInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 40));
  v13 = (__int128 *)(a1 + 76);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = a5;
  *(_DWORD *)(a1 + 72) = a9;
  *(_DWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_QWORD *)(a1 + 92) = 0LL;
  *(_QWORD *)(a1 + 100) = 0LL;
  *(_QWORD *)(a1 + 108) = 0LL;
  *(_QWORD *)(a1 + 116) = 0LL;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_QWORD *)(a1 + 132) = 0LL;
  *(_QWORD *)(a1 + 140) = 0LL;
  *(_QWORD *)(a1 + 148) = 0LL;
  *(_QWORD *)(a1 + 168) = a8;
  *(_WORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 176) = 0x3FF0000000000000LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( lprcSrc )
  {
    CopyRect((LPRECT)(a1 + 76), lprcSrc);
    v14 = *v13;
    *(_OWORD *)(a1 + 124) = *v13;
    *(_OWORD *)(a1 + 108) = v14;
  }
  if ( a7 )
    CopyRect((LPRECT)(a1 + 92), a7);
  pvParam = 16;
  v17 = 0LL;
  v18 = 0;
  SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
  *(_BYTE *)(a1 + 156) = v17 & 1;
  return a1;
}
