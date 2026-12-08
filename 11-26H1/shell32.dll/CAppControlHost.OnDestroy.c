/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    (__int64)this,
    ((unsigned __int64)this + 328) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_BYTE *)this + 344) = 1;
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 42);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 44);
  HWNDFloat::OnDestroy((HWND *)this);
}
