/*
 * XREFs of ?_InitCheckbox@CUninstallFlyout@@AEAAJXZ @ 0x1802C6164
 * Callers:
 *     ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C (-_SetDUIContent@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18027106C (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CUninstallFlyout::_InitCheckbox(CUninstallFlyout *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // r14
  unsigned int v6; // ebx
  int v7; // esi

  v1 = (DirectUI::Element *)*((_QWORD *)this + 20);
  v3 = StrToID(L"UninstallFlyout.SyncCheckbox");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<DirectUI::TouchCheckBox>((__int64)Descendent);
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 136);
  v6 = 0;
  v7 = -2147024809;
  if ( v5 )
  {
    *((_QWORD *)this + 18) = v5;
    v7 = DirectUI::Element::AddListener(v5, (CUninstallFlyout *)((char *)this + 136));
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), *((_BYTE *)this + 168) != 0 ? 1 : -3);
      LOBYTE(v6) = *((_BYTE *)this + 169) != 0;
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 18), v6);
    }
    else
    {
      *((_QWORD *)this + 18) = 0LL;
    }
  }
  return (unsigned int)v7;
}
