/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803EB8E0
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803EB9C0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x1803EBA80 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803EC4E0 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803EC57C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(CBarrierPage *this, __int64 a2)
{
  const unsigned __int16 *v2; // r14
  DirectUI::Element *v3; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbp
  int v7; // eax
  CBarrierPage *v8; // rcx

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v3 = (CBarrierPage *)((char *)this - 216);
  v5 = StrToID(L"instruction", a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v5);
  if ( Descendent )
  {
    v7 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v3 + 360LL))(v3);
    CBarrierPage::_SetElementText(v8, Descendent, v7, v2);
  }
  CBarrierPage::_SetDetailsText(v3, *((const unsigned __int16 **)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v3 + 384LL))(v3, *((_QWORD *)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v3 + 376LL))(v3);
  return 0LL;
}
