/*
 * XREFs of ??0CTileResizeHelper@@QEAA@XZ @ 0x1803019E4
 * Callers:
 *     ??0CResizeFlyout@@QEAA@PEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@@Z @ 0x1802F3320 (--0CResizeFlyout@@QEAA@PEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@@Z.c)
 *     ??$MakeAndInitialize@VCTileResizeHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileResizeHelper@@@Z @ 0x18030194C (--$MakeAndInitialize@VCTileResizeHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileResizeHelper@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileResizeHelper *__fastcall CTileResizeHelper::CTileResizeHelper(CTileResizeHelper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CTileResizeHelper *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IResizeStateInformation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTileResizeHelper::`vftable';
  *((_DWORD *)this + 4) = -1;
  *((_DWORD *)this + 5) = -1;
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
