/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEditElement::OnDestroy(CEditElement *this)
{
  IUnknown *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (IUnknown *)((char *)this + 376);
  *((_BYTE *)this + 424) = 1;
  v3 = (IUnknown *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*((void (__fastcall **)(struct IUnknownVtbl *))v1->lpVtbl->QueryInterface + 13))(v1->lpVtbl);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 46);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 45);
  HWNDFloat::OnDestroy((HWND *)this);
}
