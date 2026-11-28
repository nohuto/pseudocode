/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18010FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  __int64 v3; // rsi

  if ( this )
    v2 = (CAppControlHost *)((char *)this + 320);
  else
    v2 = 0LL;
  DirectUI::Element::RemoveListener(this, v2);
  *((_BYTE *)this + 336) = 1;
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 41));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 43);
  HWNDFloat::OnDestroy(this);
}
