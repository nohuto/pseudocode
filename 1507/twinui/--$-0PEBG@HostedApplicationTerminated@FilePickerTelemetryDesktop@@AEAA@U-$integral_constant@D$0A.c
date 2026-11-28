/*
 * XREFs of ??$?0PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x1803D4B30
 * Callers:
 *     ??$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x1803D69E0 (--$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ @ 0x1803D8C14 (--1Completer@-$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x1803DF354 (-StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::HostedApplicationTerminated *__fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::HostedApplicationTerminated(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *this,
        char a2,
        const unsigned __int16 **a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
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
    v7 = 0;
    Context = &qword_180730880;
    v6 = &`FilePickerTelemetryDesktop::Instance'::`2'::wrapper;
    qword_180730880 = (__int64)&FilePickerTelemetryDesktop::`vftable';
    wil::details::static_lazy<FilePickerTelemetryDesktop>::Completer::~Completer(&v6);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"HostedApplicationTerminated");
  *(_QWORD *)this = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(this, *a3);
  return this;
}
