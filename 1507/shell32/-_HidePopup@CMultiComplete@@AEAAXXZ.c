/*
 * XREFs of ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x180460318
 * Callers:
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18045EC00 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x18045F660 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18045F730 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045FB98 (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1804603CC (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1804604AC (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMultiComplete::_HidePopup(CMultiComplete *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 64);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 152LL))(*((_QWORD *)this + 8), 0LL);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
