/*
 * XREFs of ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x18042F200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ??$Start@$$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1804223D0 (--$Start@$$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x18042C4C0 (-Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePickerController::v_PerformPostPickerTasks(CFilePickerController *this, struct PICKER_RESULTS *a2)
{
  volatile signed __int32 *v4[40]; // [rsp+30h] [rbp-158h] BYREF

  FilePickerTelemetryDesktop::PerformPostPickerTasks::Start<>(
    (FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4,
    (char)a2);
  CPickerController::_PerformPostPickerTasks(this, a2, 1);
  IUnknown_SetSite(*((IUnknown **)this + 174), 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 174);
  FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
    (FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4,
    (*(_BYTE *)(*((_QWORD *)this + 47) + 12LL) & 2) != 0,
    *((_DWORD *)a2 + 2),
    **((_DWORD **)this + 47));
  v4[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v4);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v4);
}
