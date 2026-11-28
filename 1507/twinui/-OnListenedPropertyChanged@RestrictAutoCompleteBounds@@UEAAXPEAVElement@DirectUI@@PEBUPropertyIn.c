/*
 * XREFs of ?OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180442F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetMaxSize@UIUNCAutoCompleteList@@QEAAJHH@Z @ 0x18043DC84 (-SetMaxSize@UIUNCAutoCompleteList@@QEAAJHH@Z.c)
 *     ?_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA?AUtagSIZE@@XZ @ 0x1804432E0 (-_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA-AUtagSIZE@@XZ.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RestrictAutoCompleteBounds::OnListenedPropertyChanged(
        RestrictAutoCompleteBounds *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-58h]
  unsigned int v10; // [rsp+24h] [rbp-54h]
  DirectUI::Element *v11; // [rsp+28h] [rbp-50h]
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  _BYTE v14[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-28h] BYREF

  v13 = -2LL;
  if ( *((_QWORD *)this + 4)
    && *((_QWORD *)this + 8)
    && *((_QWORD *)this + 12)
    && *((_QWORD *)this + 2)
    && (a2 == *((struct DirectUI::Element **)this + 4)
     || a2 == *((struct DirectUI::Element **)this + 8)
     || a2 == *((struct DirectUI::Element **)this + 12))
    && (DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp)
     || DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::LocationProp))
    && (int)DUI_GetRootRelativeBounds(*((_QWORD *)this + 12), v7, v14) >= 0
    && (int)DUI_GetRootRelativeBounds(*((_QWORD *)this + 4), v8, v15) >= 0 )
  {
    v11 = (DirectUI::Element *)*((_QWORD *)this + 2);
    v12 = 0;
    DirectUI::Element::StartDefer(v11, &v12);
    RestrictAutoCompleteBounds::_CalculateMaxBounds((RestrictAutoCompleteBounds *)((char *)this - 16));
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 2), v9);
    UIUNCAutoCompleteList::SetMaxSize(*((UIUNCAutoCompleteList **)this + 2), v9, v10);
    if ( v12 )
      DirectUI::Element::EndDefer(v11, v12);
  }
}
