/*
 * XREFs of ?SetSite@CStartMenuHost@@UEAAJPEAUIUnknown@@@Z @ 0x180121770
 * Callers:
 *     <none>
 * Callees:
 *     ?Dequeue@CMiniUnknownQueue@@QEAAXXZ @ 0x1801210AC (-Dequeue@CMiniUnknownQueue@@QEAAXXZ.c)
 *     ?Enqueue@CMiniUnknownQueue@@QEAAXPEAUIUnknown@@@Z @ 0x1801210E4 (-Enqueue@CMiniUnknownQueue@@QEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CStartMenuHost::SetSite(CStartMenuHost *this, struct IUnknown *a2)
{
  CMiniUnknownQueue *v2; // rcx

  v2 = (CStartMenuHost *)((char *)this + 200);
  if ( a2 )
    CMiniUnknownQueue::Enqueue(v2, a2);
  else
    CMiniUnknownQueue::Dequeue(v2, 0LL);
  return 0LL;
}
