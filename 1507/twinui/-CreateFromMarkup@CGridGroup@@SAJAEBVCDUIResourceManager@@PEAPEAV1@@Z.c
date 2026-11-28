/*
 * XREFs of ?CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1802E61C4
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 *     ??$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroup@@@Z @ 0x1802E4B0C (--$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAV.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CGridGroup::CreateFromMarkup(
        const struct CDUIResourceManager *a1,
        struct CGridGroup **a2,
        struct DirectUI::Element *a3)
{
  int v4; // edi
  CGridGroup *v5; // rbx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *GroupHeaderContainer; // rax
  DirectUI::Element *v8; // rbp
  struct HGADGET__ *v9; // rax
  __int64 v10; // rdx
  LauncherUIHelpers *v11; // rcx
  DirectUI::Element *GroupHeader; // rax
  struct HGADGET__ *v13; // rax
  CGridGroup *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v4 = DuiExtensions::CreateElementFromMarkup<CGridGroup>((__int64)a1, (__int64)a2, a3, &v15);
  if ( v4 >= 0 )
  {
    v5 = v15;
    DisplayNode = DirectUI::Element::GetDisplayNode(v15);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(v5);
    v8 = GroupHeaderContainer;
    if ( GroupHeaderContainer )
    {
      v9 = DirectUI::Element::GetDisplayNode(GroupHeaderContainer);
      SetGadgetFlags(v9, 1LL, 1LL);
      if ( LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(v11, v10) )
        DirectUI::Element::SetClass(v8, L"ReducedViewHeaderContainer");
    }
    GroupHeader = CGridGroup::GetGroupHeader(v5);
    if ( GroupHeader )
    {
      v13 = DirectUI::Element::GetDisplayNode(GroupHeader);
      SetGadgetFlags(v13, 64LL, 64LL);
    }
    *a2 = v5;
  }
  return (unsigned int)v4;
}
