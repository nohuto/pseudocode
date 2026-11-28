/*
 * XREFs of ??$?0$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18043F634
 * Callers:
 *     ??$Start@$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18043F6F4 (--$Start@$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ @ 0x1803D8C14 (--1Completer@-$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180440154 (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::PersistLastLocation *__fastcall FilePickerTelemetryDesktop::PersistLastLocation::PersistLastLocation(
        FilePickerTelemetryDesktop::PersistLastLocation *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`FilePickerTelemetryDesktop::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FilePickerTelemetryDesktop::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FilePickerTelemetryDesktop::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FilePickerTelemetryDesktop::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730880;
    v4 = &`FilePickerTelemetryDesktop::Instance'::`2'::wrapper;
    qword_180730880 = (__int64)&FilePickerTelemetryDesktop::`vftable';
    wil::details::static_lazy<FilePickerTelemetryDesktop>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"PersistLastLocation");
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity(this);
  return this;
}
