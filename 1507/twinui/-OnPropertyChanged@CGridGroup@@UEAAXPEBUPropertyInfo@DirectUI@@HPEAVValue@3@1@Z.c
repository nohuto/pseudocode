/*
 * XREFs of ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 *     ?_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ @ 0x1802E9C90 (-_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070 (-_UpdateFocusRectElements@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ @ 0x1802EA528 (-_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  DirectUI::Element *v10; // rbx
  bool v11; // al
  DirectUI::Element *v12; // rbx
  unsigned int Color; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    CGridGroup::_SetFocusRectVisibility((CGridGroup *)this, Bool);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WidthProp)
         || DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::HeightProp) )
  {
    if ( this[71] )
    {
      v14 = *((_DWORD *)this + 149) == 0;
      v17 = 0LL;
      if ( !v14 )
        (*(void (__fastcall **)(DirectUI::Element *, DirectUI::Element *, _QWORD, __int128 *))(*(_QWORD *)this[42]
                                                                                             + 592LL))(
          this[42],
          this[30],
          0LL,
          &v17);
      if ( DirectUI::PropNotify::IsEqual(
             a2,
             a3,
             (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WidthProp) )
      {
        if ( *((_DWORD *)this + 149) )
          v15 = (int)(float)(*((float *)&v17 + 2) + 0.5);
        else
          DirectUI::Value::GetInt(a5);
        DirectUI::Element::SetWidth(this[71], v15);
      }
      else
      {
        if ( *((_DWORD *)this + 149) )
          v16 = (int)(float)(*((float *)&v17 + 3) + 0.5);
        else
          DirectUI::Value::GetInt(a5);
        DirectUI::Element::SetHeight(this[71], v16);
      }
    }
    else if ( *((_BYTE *)this + 584) && !*((_BYTE *)this + 581) )
    {
      CGridGroup::_UpdateEditBoxSize((CGridGroup *)this, 0LL);
    }
    CGridGroup::_UpdateFocusRectElements((CGridGroup *)this);
    CGridGroup::_UpdateCustomHitTesting((CGridGroup *)this);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseFocusedProp)
         && *((_BYTE *)this + 581)
         && *((_BYTE *)this + 582) )
  {
    CGridGroup::_UpdateLayeredZOrderOfGroupParts((CGridGroup *)this);
    v10 = this[46];
    v11 = DirectUI::Value::GetBool(a5);
    DirectUI::Element::SetVisible(v10, v11);
    v12 = this[46];
    Color = CImmersiveColor::GetColor(0x12u);
    DirectUI::Element::SetBackgroundColor(v12, Color);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
