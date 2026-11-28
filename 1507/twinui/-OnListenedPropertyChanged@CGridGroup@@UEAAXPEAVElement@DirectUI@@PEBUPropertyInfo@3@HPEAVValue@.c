/*
 * XREFs of ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0 (-_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z.c)
 *     ?_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ @ 0x1802E9088 (-_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8 (-_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall CGridGroup::OnListenedPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // al
  CGridGroup *v10; // rcx
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int8 v12; // dl
  _BYTE v13[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h]
  bool v15; // [rsp+40h] [rbp-38h]
  _BYTE v16[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]
  bool v18; // [rsp+68h] [rbp-10h]

  if ( a2 == this[26] )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a3,
           a4,
           (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
    {
      v15 = !DirectUI::Value::GetBool(a6);
      v14 = KeyStrokeForwardEnableEventType;
      DirectUI::Element::FireEvent((DirectUI::Element *)(this - 26), (struct DirectUI::Event *)v13, 1, 0);
      v18 = !DirectUI::Value::GetBool(a6);
      v17 = SubViewKeyboardActiveEvent::SubViewKeyboardActive;
      DirectUI::Element::FireEvent((DirectUI::Element *)(this - 26), (struct DirectUI::Event *)v16, 1, 0);
      Bool = DirectUI::Value::GetBool(a6);
      v10 = (CGridGroup *)(this - 26);
      if ( Bool )
      {
        CGridGroup::_EnsureEditBoxVisibility(v10);
        DisplayNode = DirectUI::Element::GetDisplayNode(this[26]);
        v12 = -1;
      }
      else
      {
        CGridGroup::_CommitGroupNameToDataLayer(v10, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode(this[26]);
        v12 = -27;
      }
      DUI_SetGadgetOpacity(DisplayNode, v12);
      CGridGroup::_UpdateGroupName((CGridGroup *)(this - 26));
    }
  }
  else if ( a2 == CGridGroup::GetGroupHeader((CGridGroup *)(this - 26))
         && DirectUI::PropNotify::IsEqual(
              a3,
              a4,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ParentProp)
         && !DirectUI::Value::GetElement(a5)
         && DirectUI::Value::GetElement(a6) )
  {
    CGridGroup::_UpdateGroupHeaderLayering((CGridGroup *)(this - 26));
  }
}
