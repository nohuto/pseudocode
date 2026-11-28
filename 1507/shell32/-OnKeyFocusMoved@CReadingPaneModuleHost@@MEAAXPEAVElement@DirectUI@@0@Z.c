/*
 * XREFs of ?OnKeyFocusMoved@CReadingPaneModuleHost@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803DD7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CReadingPaneModuleHost::OnKeyFocusMoved(
        CReadingPaneModuleHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v5; // edi
  __int64 v6; // rdi

  v5 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3)) && !v5 )
  {
    v6 = *((_QWORD *)this + 39);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  }
}
