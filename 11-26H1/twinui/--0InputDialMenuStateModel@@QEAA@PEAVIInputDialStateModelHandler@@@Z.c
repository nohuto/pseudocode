/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x180020BC8
 * Callers:
 *     ??$?0PEAVCInputDialExperienceManager@@@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@QEAA@$$QEAPEAVCInputDialExperienceManager@@@Z @ 0x180229B28 (--$-0PEAVCInputDialExperienceManager@@@-$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@QEAA@$$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180021790 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800219DC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180021A94 (--0-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180021AC4 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z @ 0x18010296C (-_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>();
  *(_DWORD *)(v4 + 16) = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((AppCustomizedMenuMap *)(v4 + 24));
  *((_QWORD *)this + 43) = 0LL;
  *((_BYTE *)this + 352) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_WORD *)this + 192) = 0;
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>((char *)this + 392);
  std::wstring::wstring((char *)this + 408);
  *((_BYTE *)this + 440) = 1;
  *(_DWORD *)(v5 + 33) = 0;
  *(_WORD *)(v5 + 37) = 0;
  *(_BYTE *)(v5 + 39) = 0;
  *(_QWORD *)(v5 + 40) = 0LL;
  std::wstring::wstring(v5 + 48);
  std::wstring::wstring(v6 + 80);
  *((_QWORD *)this + 65) = 0LL;
  *((_BYTE *)this + 528) = 0;
  *(_DWORD *)(v7 + 121) = 0;
  *(_WORD *)(v7 + 125) = 0;
  *(_BYTE *)(v7 + 127) = 0;
  std::wstring::wstring((char *)this + 536);
  *((_BYTE *)this + 568) = 1;
  *(_DWORD *)(v8 + 33) = 0;
  *(_WORD *)(v8 + 37) = 0;
  *(_BYTE *)(v8 + 39) = 0;
  *(_QWORD *)(v8 + 40) = 0LL;
  std::wstring::wstring(v8 + 48);
  std::wstring::wstring(v9 + 80);
  *((_QWORD *)this + 81) = 0LL;
  *((_BYTE *)this + 656) = 0;
  *(_DWORD *)(v10 + 121) = 0;
  *(_WORD *)(v10 + 125) = 0;
  *(_BYTE *)(v10 + 127) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 664));
  *((_QWORD *)this + 83) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 1000) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 1008));
  *((_QWORD *)this + 126) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_DWORD *)this + 342) = 0;
  *((_QWORD *)this + 45) = a2;
  InputDialMenuStateModel::_ChangeViewState(this, 0LL);
  return this;
}
