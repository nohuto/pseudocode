/*
 * XREFs of ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C
 * Callers:
 *     CTileController_Create @ 0x180120D20 (CTileController_Create.c)
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z @ 0x18011A060 (-SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z.c)
 *     ??0CFindTileInStartBehavior@CTileController@@QEAA@PEAUITileView@@@Z @ 0x18011EE48 (--0CFindTileInStartBehavior@CTileController@@QEAA@PEAUITileView@@@Z.c)
 *     ?GetFloat@CLauncherSettings@@QEBAMPEBGM@Z @ 0x1801205FC (-GetFloat@CLauncherSettings@@QEBAMPEBGM@Z.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UITileController@@UITileModelSink@@UITileViewSink@@UITimedTileEventDispatcherSink@@UIBulkOperationSink@@UIPickerViewStateChange@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801305C0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UITileController@@U.c)
 *     ??$Clamp@M@@YAMAEBM00@Z @ 0x180138154 (--$Clamp@M@@YAMAEBM00@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileController *__fastcall CTileController::CTileController(
        CTileController *this,
        struct ITileModel *a2,
        struct IGridModelModify *a3,
        struct ITileView *a4,
        struct IAppIDMap *a5)
{
  struct IAppIDMap *v9; // rax
  CTileView *v10; // rbx
  void (*v11)(CTileView *__hidden, struct ITileViewSink *); // rsi
  CLauncherSettings *v12; // rcx
  CLauncherSettings *v13; // rcx
  CLauncherSettings *v14; // rcx
  CLauncherSettings *v15; // rcx
  bool Bool; // al
  float v17; // xmm0_4
  CTileController *result; // rax
  float v19; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,ITileController,ITileModelSink,ITileViewSink,ITimedTileEventDispatcherSink,IBulkOperationSink,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,ITileController,ITileModelSink,ITileViewSink,ITimedTileEventDispatcherSink,IBulkOperationSink,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CTileController::`vftable';
  *((_QWORD *)this + 1) = &CTileController::`vftable'{for `ITileController'};
  *((_QWORD *)this + 2) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTileController::`vftable'{for `ITileViewSink'};
  *((_QWORD *)this + 4) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CTileController::`vftable'{for `IBulkOperationSink'};
  *((_QWORD *)this + 6) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileModel *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 9) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct IGridModelModify *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 10) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct ITileView *))(*(_QWORD *)a4 + 8LL))(a4);
  v9 = a5;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = v9;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 12);
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *(_QWORD *)((char *)this + 116) = 31LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_BYTE *)this + 140) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 180) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 2LL;
  *((_DWORD *)this + 68) = -1;
  *((_DWORD *)this + 69) = -1;
  *((_DWORD *)this + 70) = 0;
  *(_QWORD *)((char *)this + 284) = 31LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *(_QWORD *)((char *)this + 308) = 31LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = -1LL;
  *((_BYTE *)this + 336) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *(_QWORD *)((char *)this + 356) = 31LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_DWORD *)this + 96) = 0;
  *(_QWORD *)((char *)this + 388) = 31LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 104) = 0;
  *(_QWORD *)((char *)this + 420) = 31LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_BYTE *)this + 440) = 0;
  *(_QWORD *)((char *)this + 444) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_DWORD *)this + 118) = 0x1000000;
  *((_WORD *)this + 238) = 0;
  *((_BYTE *)this + 478) = 0;
  *((_DWORD *)this + 120) = 1;
  *(_QWORD *)((char *)this + 484) = 4LL;
  *(_QWORD *)((char *)this + 492) = 31LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_DWORD *)this + 128) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_WORD *)this + 316) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_DWORD *)this + 166) = 0;
  *(_QWORD *)((char *)this + 668) = 31LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_WORD *)this + 344) = 0;
  CTileController::CFindTileInStartBehavior::CFindTileInStartBehavior((CTileController *)((char *)this + 696), a4);
  v10 = (CTileView *)*((_QWORD *)this + 10);
  *((_BYTE *)this + 768) = 0;
  v11 = *(void (**)(CTileView *__hidden, struct ITileViewSink *))(*(_QWORD *)v10 + 48LL);
  if ( v11 == CTileView::SetSink )
    CTileView::SetSink(v10, (CTileController *)((char *)this + 24));
  else
    ((void (__fastcall *)(CTileView *, char *))v11)(v10, (char *)this + 24);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 88, (__int64)this + 8);
  *((float *)this + 42) = CLauncherSettings::GetFloat(v12, L"Realization_RegionWidthScale", 3.0);
  *((float *)this + 43) = CLauncherSettings::GetFloat(v13, L"Realization_PerformanceBackOff", 0.5);
  *((float *)this + 44) = CLauncherSettings::GetFloat(v14, L"Realization_PerformanceRestore", 0.85000002);
  Bool = CLauncherSettings::GetBool(v15, L"Realization_PerformanceTuningEnabled", 1);
  *(float *)&a5 = FLOAT_10_0;
  v19 = FLOAT_1_0;
  *((_BYTE *)this + 475) = Bool;
  v17 = Clamp<float>((char *)this + 168, &v19, &a5);
  result = this;
  *((float *)this + 42) = v17;
  return result;
}
