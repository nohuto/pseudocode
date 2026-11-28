/*
 * XREFs of FxStubDriverUnload @ 0x1400239D0
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1400237D8 (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14002E178 && qword_14002E178 != FxStubDriverUnload )
    qword_14002E178();
  FxStubDriverUnloadCommon(a1);
}
