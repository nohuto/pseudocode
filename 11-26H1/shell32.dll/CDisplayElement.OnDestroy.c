/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  __int64 v2; // rcx

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 26);
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 28);
  DirectUI::Element::OnDestroy((__int64)this);
}
