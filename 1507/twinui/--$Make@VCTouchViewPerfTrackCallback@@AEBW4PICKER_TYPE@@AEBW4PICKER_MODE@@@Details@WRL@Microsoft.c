/*
 * XREFs of ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x18040F720
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414460 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD930 (-Release@-$RuntimeClass@U-$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPerfTrackCallbackBase@@QEAA@XZ @ 0x180410B1C (--0CPerfTrackCallbackBase@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CTouchViewPerfTrackCallback,enum PICKER_TYPE const &,enum PICKER_MODE const &>(
        __int64 *a1,
        int *a2,
        int *a3)
{
  CPerfTrackCallbackBase *v6; // rax
  CPerfTrackCallbackBase *v7; // rbx
  int v8; // esi
  int v9; // edi
  volatile int *v10; // rdx

  *a1 = 0LL;
  v6 = (CPerfTrackCallbackBase *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    CPerfTrackCallbackBase::CPerfTrackCallbackBase(v6);
    *((_DWORD *)v7 + 4) = v9;
    *(_QWORD *)v7 = &CTouchViewPerfTrackCallback::`vftable';
    *((_DWORD *)v7 + 5) = v8;
    *((_QWORD *)v7 + 3) = 0LL;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v10);
    *a1 = (__int64)v7;
  }
  return a1;
}
