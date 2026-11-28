/*
 * XREFs of ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAAJPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x1804C6EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BA8 (-InternalRelease@-$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18032BB00 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardMergeHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEAAJ_K0@Z @ 0x18033F1D0 (-_EnsureCapacity@-$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V.c)
 *     ??$QueueTaskWithDelay@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@Z @ 0x1804C6DFC (--$QueueTaskWithDelay@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@.c)
 *     ?GetEntryCountForView@PositionAdjustmentHistory@@AEAAHPEAUIApplicationView@@@Z @ 0x1804C704C (-GetEntryCountForView@PositionAdjustmentHistory@@AEAAHPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall PositionAdjustmentHistory::AddPositionAdjustment(
        PositionAdjustmentHistory *this,
        struct IApplicationView *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  ULONGLONG TickCount64; // rax
  void *v9; // r8
  volatile int *v10; // rdx
  int v11; // ebx
  ULONGLONG v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  struct IApplicationView *v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+28h] [rbp-28h]
  __int128 v20; // [rsp+38h] [rbp-18h]
  ULONGLONG v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  PositionAdjustmentHistory *v23; // [rsp+80h] [rbp+30h] BYREF
  PositionAdjustmentHistory *v24; // [rsp+88h] [rbp+38h] BYREF

  v18 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
  v19 = (__int128)*a3;
  v20 = (__int128)*a4;
  TickCount64 = GetTickCount64();
  v10 = (volatile int *)*((_QWORD *)this + 3);
  v11 = 0;
  v12 = TickCount64;
  v21 = TickCount64;
  if ( v10 == *((volatile int **)this + 5) )
  {
    v11 = CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::_EnsureCapacity(
            (__int64)this + 16,
            (unsigned __int64)v10 + 1,
            v9);
    if ( v11 < 0 )
      goto LABEL_6;
  }
  ++*((_QWORD *)this + 3);
  v13 = 48LL * *((_QWORD *)this + 3);
  v14 = v13 + *((_QWORD *)this + 2) - 48LL;
  if ( v14 )
  {
    *(_QWORD *)v14 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)v14);
    v15 = v19;
    *(_QWORD *)(v14 + 40) = v12;
    v16 = v20;
    *(_OWORD *)(v14 + 8) = v15;
    *(_OWORD *)(v14 + 24) = v16;
  }
  if ( v11 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    v24 = this;
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)this,
        v10);
    v23 = this;
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)this);
    Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_6bb12d192979f0b667b168ddfb2b6a38_>(
      v13,
      (__int64)v10,
      (__int64)v9,
      (__int64 *)&v23);
    Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v23);
    v11 = 0;
    if ( (int)PositionAdjustmentHistory::GetEntryCountForView(this, a2) >= 3 )
      v11 = -2147483635;
    Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v11;
}
