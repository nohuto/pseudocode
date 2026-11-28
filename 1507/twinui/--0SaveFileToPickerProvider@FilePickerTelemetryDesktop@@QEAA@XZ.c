/*
 * XREFs of ??0SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803EDF50
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803EDC20 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ @ 0x1803D8C14 (--1Completer@-$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ.c)
 */

FilePickerTelemetryDesktop::SaveFileToPickerProvider *__fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::SaveFileToPickerProvider(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`FilePickerTelemetryDesktop::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FilePickerTelemetryDesktop::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FilePickerTelemetryDesktop::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FilePickerTelemetryDesktop::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180730880;
    v3 = &`FilePickerTelemetryDesktop::Instance'::`2'::wrapper;
    qword_180730880 = (__int64)&FilePickerTelemetryDesktop::`vftable';
    wil::details::static_lazy<FilePickerTelemetryDesktop>::Completer::~Completer((__int64)&v3);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"SaveFileToPickerProvider");
  *(_QWORD *)this = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  return this;
}
