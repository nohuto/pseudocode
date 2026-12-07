/*
 * XREFs of ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall NonAgileDispatcher::Dispatch(NonAgileDispatcher *this, struct IAsyncCallback *a2)
{
  return (*(__int64 (__fastcall **)(struct IAsyncCallback *, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, 0LL);
}
