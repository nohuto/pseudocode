/*
 * XREFs of ??$?0$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025BE58
 * Callers:
 *     ??$Start@$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D654 (--$Start@$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ @ 0x18025DCA8 (--1Completer@-$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAAXXZ @ 0x180260640 (-StartActivity@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAAXXZ.c)
 */

QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *__fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`QuickConnectTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `QuickConnectTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`QuickConnectTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`QuickConnectTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730B90;
    v4 = &`QuickConnectTelemetry::Instance'::`2'::wrapper;
    qword_180730B90 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<QuickConnectTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"ExperienceManager_CheckAndPopulateContact");
  *(_QWORD *)this = &QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::`vftable';
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::StartActivity(this);
  return this;
}
