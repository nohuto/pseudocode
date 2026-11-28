/*
 * XREFs of ?SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011B320
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetGridSQMRecorder@CTileRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011D150 (-SetGridSQMRecorder@CTileRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CGroupRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011FDD0 (-SetGridSQMRecorder@CGroupRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ??4?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z @ 0x1801200A8 (--4-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122DD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGroupRearrangeEngine@@UIGri.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122F10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITileRearrangeUnitTestAccess.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180123220 (-InternalRelease@-$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::SetGridSQMRecorder(CTileView *this, struct IGridSQMRecorder *a2)
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, CTileRearrangeEngine **); // rdi
  int v5; // eax
  void (__fastcall *v6)(CTileRearrangeEngine *__hidden, struct IGridSQMRecorder *); // rdi
  __int64 (__fastcall *v7)(_QWORD, GUID *, CGroupRearrangeEngine **); // rdi
  int v8; // eax
  void (__fastcall *v9)(CGroupRearrangeEngine *__hidden, struct IGridSQMRecorder *); // rdi
  CGroupRearrangeEngine *v10; // [rsp+40h] [rbp+20h] BYREF
  CTileRearrangeEngine *v11; // [rsp+50h] [rbp+30h] BYREF

  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((char *)this + 240);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v11);
  v4 = (__int64 (__fastcall *)(_QWORD, GUID *, CTileRearrangeEngine **))***((_QWORD ***)this + 19);
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v5 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           *((_QWORD *)this + 19),
           &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824,
           &v11);
  else
    v5 = v4(*((_QWORD *)this + 19), &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824, &v11);
  if ( v5 >= 0 )
  {
    v6 = *(void (__fastcall **)(CTileRearrangeEngine *__hidden, struct IGridSQMRecorder *))(*(_QWORD *)v11 + 24LL);
    if ( v6 == CTileRearrangeEngine::SetGridSQMRecorder )
      CTileRearrangeEngine::SetGridSQMRecorder(v11, a2);
    else
      v6(v11, a2);
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v10);
  v7 = (__int64 (__fastcall *)(_QWORD, GUID *, CGroupRearrangeEngine **))***((_QWORD ***)this + 18);
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v8 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           *((_QWORD *)this + 18),
           &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824,
           &v10);
  else
    v8 = v7(*((_QWORD *)this + 18), &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824, &v10);
  if ( v8 >= 0 )
  {
    v9 = *(void (__fastcall **)(CGroupRearrangeEngine *__hidden, struct IGridSQMRecorder *))(*(_QWORD *)v10 + 24LL);
    if ( v9 == CGroupRearrangeEngine::SetGridSQMRecorder )
      CGroupRearrangeEngine::SetGridSQMRecorder(v10, a2);
    else
      v9(v10, a2);
  }
  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v11);
}
