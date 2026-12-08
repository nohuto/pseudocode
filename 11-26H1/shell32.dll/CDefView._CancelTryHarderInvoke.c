/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  IUnknown *v1; // rbx
  __int64 v2; // rcx

  v1 = (IUnknown *)((char *)this + 1112);
  v2 = *((_QWORD *)this + 139);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
