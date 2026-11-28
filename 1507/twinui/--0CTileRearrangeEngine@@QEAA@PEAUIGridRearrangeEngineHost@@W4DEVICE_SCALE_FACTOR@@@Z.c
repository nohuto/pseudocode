/*
 * XREFs of ??0CTileRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18011D4B8
 * Callers:
 *     CTileRearrangeEngine_Create @ 0x180135070 (CTileRearrangeEngine_Create.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIGridSQMProvider@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180137544 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UITileRearrangeUnit.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

CTileRearrangeEngine *__fastcall CTileRearrangeEngine::CTileRearrangeEngine(
        CTileRearrangeEngine *this,
        struct IGridRearrangeEngineHost *a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  __int64 v6; // rcx
  unsigned int ScaleFactorForPart; // eax
  CTileRearrangeEngine *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IGridSQMProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IGridSQMProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CTileRearrangeEngine::`vftable'{for `Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CTileRearrangeEngine::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IGridRearrangeEngineHost *))(*(_QWORD *)a2 + 8LL))(a2);
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v6, 1);
  CTileLayoutMetrics::CreateApplicationLayoutMetrics((char *)this + 32, ScaleFactorForPart);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = -1;
  *((_DWORD *)this + 63) = -1;
  *((_DWORD *)this + 64) = -1;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 87) = -1;
  *((_QWORD *)this + 42) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_DWORD *)this + 88) = 1;
  *((_WORD *)this + 178) = 256;
  *((_BYTE *)this + 358) = 0;
  *((_DWORD *)this + 98) = -1;
  *((_DWORD *)this + 99) = -1;
  *((_DWORD *)this + 90) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 1;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 101) = 1;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 1065353216LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 60) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_DWORD *)this + 162) = a3;
  *(_QWORD *)((char *)this + 652) = 0LL;
  *(_QWORD *)((char *)this + 660) = 0LL;
  *(_QWORD *)((char *)this + 668) = 0LL;
  memset_0((char *)this + 264, 0, 0x48uLL);
  result = this;
  *((_DWORD *)this + 82) = 3;
  return result;
}
