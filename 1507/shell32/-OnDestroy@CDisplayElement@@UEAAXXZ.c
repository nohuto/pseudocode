/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x18000B460
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  __int64 v2; // rsi

  SafeRelease<IUnknown>((char *)this + 200);
  v2 = *((_QWORD *)this + 27);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 27));
  SafeRelease<IUpdatableItemSet>((char *)this + 216);
  DirectUI::Element::OnDestroy(this);
}
