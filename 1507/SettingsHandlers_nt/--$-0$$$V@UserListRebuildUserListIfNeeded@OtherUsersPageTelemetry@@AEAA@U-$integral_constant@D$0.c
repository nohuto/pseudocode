/*
 * XREFs of ??$?0$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B8434
 * Callers:
 *     ??$Start@$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801BA6E4 (--$Start@$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BCCEC (--1Completer@-$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ @ 0x1801C9358 (-StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::UserListRebuildUserListIfNeeded(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`OtherUsersPageTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OtherUsersPageTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OtherUsersPageTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OtherUsersPageTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180375F88;
    v4 = &`OtherUsersPageTelemetry::Instance'::`2'::wrapper;
    qword_180375F88 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<OtherUsersPageTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"UserListRebuildUserListIfNeeded");
  *(_QWORD *)a1 = &OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::`vftable';
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::StartActivity(a1);
  return a1;
}
