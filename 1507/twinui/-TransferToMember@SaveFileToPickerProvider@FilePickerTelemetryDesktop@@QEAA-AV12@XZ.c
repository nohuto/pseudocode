/*
 * XREFs of ?TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA?AV12@XZ @ 0x1803EF340
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803EDC20 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 */

_QWORD *__fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::TransferToMember(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)a2, a1, 0LL, a4);
  *a2 = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  return a2;
}
