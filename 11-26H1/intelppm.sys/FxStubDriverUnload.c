/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_140019278 && qword_140019278 != FxStubDriverUnload )
  {
    qword_140019278();
  }
  FxStubDriverUnloadCommon(a1);
}
