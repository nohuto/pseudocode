/*
 * XREFs of ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18008F1B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseMove(CEdgeInvoker *this, struct tagPOINT a2, struct tagPOINT a3)
{
  if ( !*((_BYTE *)this + 49) && !*((_BYTE *)this + 86) )
    (*(void (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(*((_QWORD *)this - 4) + 88LL))(
      (char *)this - 32,
      a2,
      a3);
  return 0LL;
}
