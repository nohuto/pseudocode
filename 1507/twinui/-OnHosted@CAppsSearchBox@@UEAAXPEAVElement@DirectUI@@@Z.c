/*
 * XREFs of ?OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18029D120
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_FixIMECandidateListLeftAlignment@CAppsSearchBox@@AEAAJXZ @ 0x18029D58C (-_FixIMECandidateListLeftAlignment@CAppsSearchBox@@AEAAJXZ.c)
 *     ?_InitializeImeEventHelper@CAppsSearchBox@@AEAAJXZ @ 0x18029D76C (-_InitializeImeEventHelper@CAppsSearchBox@@AEAAJXZ.c)
 *     ?_UpdateBorder@CAppsSearchBox@@AEAAXXZ @ 0x18029D92C (-_UpdateBorder@CAppsSearchBox@@AEAAXXZ.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall CAppsSearchBox::OnHosted(CAppsSearchBox *this, struct DirectUI::Element *a2)
{
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v9; // r9
  int fixed; // [rsp+40h] [rbp+8h] BYREF

  DirectUI::TouchEdit2::OnHosted(this, a2);
  fixed = DirectUI::TouchEditBase::SetIntegrateIMECandidateList(this, 1);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&fixed,
    L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
    (const unsigned __int16 *)0x82,
    v3);
  fixed = CAppsSearchBox::_FixIMECandidateListLeftAlignment(this);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&fixed,
    L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
    (const unsigned __int16 *)0x83,
    v4);
  fixed = CAppsSearchBox::_InitializeImeEventHelper(this);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&fixed,
    L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
    (const unsigned __int16 *)0x84,
    v5);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  DUI_SetGadgetOpacity(DisplayNode, 0xE5u);
  CAppsSearchBox::_UpdateBorder(this);
  v7 = StrToID(L"SearchBoxMagnifier");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  fixed = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 272, Descendent);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&fixed,
    L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
    (const unsigned __int16 *)0x87,
    v9);
  DirectUI::TouchEdit2::SetInputScope(this, IS_SEARCH_INCREMENTAL);
}
