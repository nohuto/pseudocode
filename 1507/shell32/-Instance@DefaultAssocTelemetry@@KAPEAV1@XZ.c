/*
 * XREFs of ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x180255EE4
 * Callers:
 *     ??$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N0AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1802555C8 (--$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVer.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?Create@DefaultAssocTelemetry@@IEAAXXZ @ 0x180255B08 (-Create@DefaultAssocTelemetry@@IEAAXXZ.c)
 */

struct DefaultAssocTelemetry *DefaultAssocTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`DefaultAssocTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DefaultAssocTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807180F8;
    qword_1807180F8[0] = &DefaultAssocTelemetry::`vftable';
    DefaultAssocTelemetry::Create((DefaultAssocTelemetry *)qword_1807180F8);
    InitOnceComplete(&`DefaultAssocTelemetry::Instance'::`2'::wrapper, 0, qword_1807180F8);
  }
  return (struct DefaultAssocTelemetry *)Context;
}
