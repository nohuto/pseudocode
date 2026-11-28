/*
 * XREFs of ?CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z @ 0x1802DC6C8
 * Callers:
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$CreateElementFromMarkup@VCViewSwitchButton@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCViewSwitchButton@@@Z @ 0x1802EF7D8 (--$CreateElementFromMarkup@VCViewSwitchButton@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBG.c)
 *     ?SetViewToSwitchTo@CViewSwitchButton@@QEAAXU_GUID@@@Z @ 0x1802EFD30 (-SetViewToSwitchTo@CViewSwitchButton@@QEAAXU_GUID@@@Z.c)
 */

__int64 __fastcall CSubView::CreateViewSwitchButton(CSubView *this, struct _GUID *a2, __int64 a3)
{
  int v5; // edi
  DirectUI::Value *v6; // rbx
  CViewSwitchButton *v7; // rcx
  __int64 v8; // rcx
  _DWORD *Children; // rax
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 78) = 0LL;
  v5 = DuiExtensions::CreateElementFromMarkup<CViewSwitchButton>(this, a2, a3, &v12);
  if ( v5 < 0 )
  {
    DirectUI::Element::Destroy(v12, 0);
  }
  else
  {
    v6 = v12;
    DirectUI::TouchButton::SetHandleEnter(v12, 1);
    *((_QWORD *)this + 78) = v6;
  }
  if ( v5 >= 0 )
  {
    v7 = (CViewSwitchButton *)*((_QWORD *)this + 78);
    v11 = *a2;
    CViewSwitchButton::SetViewToSwitchTo(v7, &v11);
    v8 = *((_QWORD *)this + 38);
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v8, &v12);
    DirectUI::Element::Insert(
      *((DirectUI::Element **)this + 38),
      *((struct DirectUI::Element **)this + 78),
      *Children & 0xFFFFFFF);
    CValuePtr::Release(&v12);
  }
  return (unsigned int)v5;
}
