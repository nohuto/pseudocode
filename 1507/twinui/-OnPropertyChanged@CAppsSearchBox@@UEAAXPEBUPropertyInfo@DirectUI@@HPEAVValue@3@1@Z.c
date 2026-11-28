/*
 * XREFs of ?OnPropertyChanged@CAppsSearchBox@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18029D320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ @ 0x18029D8CC (-_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall CAppsSearchBox::OnPropertyChanged(
        CAppsSearchBox *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int8 v9; // bl
  struct HGADGET__ *DisplayNode; // rax
  bool Bool; // al
  DirectUI::Element *Root; // rbx
  bool v13; // al
  _BYTE v14[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+50h] [rbp-38h]
  bool v17; // [rsp+54h] [rbp-34h]

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    v9 = DirectUI::Value::GetBool(a5) ? -1 : -27;
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    DUI_SetGadgetOpacity(DisplayNode, v9);
    Bool = DirectUI::Value::GetBool(a5);
    (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 37) + 96LL))(*((_QWORD *)this + 37), Bool);
    Root = DirectUI::Element::GetRoot(this);
    if ( Root )
    {
      v13 = DirectUI::Value::GetBool(a5);
      v15 = ControlFocusChangeEventType;
      v16 = 2;
      v17 = v13;
      DirectUI::Element::FireEvent(Root, (struct DirectUI::Event *)v14, 1, 0);
    }
  }
  DirectUI::TouchEdit2::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
  {
    CAppsSearchBox::_PostQueryChangedEvent(this);
  }
}
