/*
 * XREFs of ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x180461B74
 * Callers:
 *     ??$PinnedListTaskbarAdded@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@PEAG@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@$$QEAPEAG@Z @ 0x180461088 (--$PinnedListTaskbarAdded@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@PEAG@CLauncherT.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@@Z @ 0x180462760 (-PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationTy.c)
 *     ?PinnedListTaskbarAdded_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@0@Z @ 0x180462840 (-PinnedListTaskbarAdded_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4Modificati.c)
 *     ??$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z @ 0x1805998EC (--$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z.c)
 *     ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x18059C334 (-_OnInvoked@CPinToStartScreen@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ??1Completer@?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x1804610F4 (--1Completer@-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct CLauncherTelemetry *CLauncherTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180717F18;
    v1 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    qword_180717F18 = (__int64)&DefaultAssocTelemetry::`vftable';
    wil::details::static_lazy<CLauncherTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct CLauncherTelemetry *)Context;
}
