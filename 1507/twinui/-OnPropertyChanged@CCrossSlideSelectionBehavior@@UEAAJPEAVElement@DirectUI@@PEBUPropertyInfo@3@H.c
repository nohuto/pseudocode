/*
 * XREFs of ?OnPropertyChanged@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180349490
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 */

__int64 __fastcall CCrossSlideSelectionBehavior::OnPropertyChanged(
        void ****this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // bl
  void ***v8; // rbp
  void ***v9; // rax
  struct DirectUI::Element *v10; // rbx
  bool v11; // al
  void ***v12; // rdx
  void ***v13; // rax
  void ***v14; // rax
  DirectUI::Element *v15; // rcx
  void ***v16; // rax
  DirectUI::Element *v17; // rbx
  int PVLAnimationState; // eax
  bool v19; // al
  struct DirectUI::Element *v20; // rbx
  bool v21; // al

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp)
    && (*((_BYTE *)this + 42) || !DirectUI::Value::GetBool(a6)) )
  {
    CCrossSlideSelectionBehavior::_EnsureSelectionElements((CCrossSlideSelectionBehavior *)this);
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool )
    {
      v8 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      v9 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[11] )
        v9 = this[11];
      v10 = (struct DirectUI::Element *)v9[1];
      v11 = DirectUI::Value::GetBool(a6);
      CCrossSlideSelectionBehavior::_SetElementVisibility((CCrossSlideSelectionBehavior *)this, v10, v11, 1);
      if ( !*((_DWORD *)this + 16) || DirectUI::Value::GetBool(a6) != *((_BYTE *)this + 120) )
      {
        v12 = this[10];
        v13 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( v12 )
          v13 = this[10];
        if ( v13[1] )
        {
          v14 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( v12 )
            v14 = this[10];
          v15 = (DirectUI::Element *)v14[1];
          v16 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( v12 )
            v16 = this[10];
          v17 = (DirectUI::Element *)v16[1];
          PVLAnimationState = DirectUI::Element::GetPVLAnimationState(v15);
          DirectUI::Element::SetPVLAnimationState(v17, PVLAnimationState & 0xFFFFFFFB);
          v19 = DirectUI::Value::GetBool(a6);
          if ( this[10] )
            v8 = this[10];
          *((_BYTE *)this + 120) = v19;
          v20 = (struct DirectUI::Element *)v8[1];
          v21 = DirectUI::Value::GetBool(a6);
          CCrossSlideSelectionBehavior::_SetElementVisibility((CCrossSlideSelectionBehavior *)this, v20, v21, 1);
        }
      }
    }
  }
  return 0LL;
}
