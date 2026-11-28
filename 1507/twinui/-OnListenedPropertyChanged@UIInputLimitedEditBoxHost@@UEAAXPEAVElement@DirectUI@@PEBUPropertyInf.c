/*
 * XREFs of ?OnListenedPropertyChanged@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18043BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z @ 0x18043C024 (-_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z.c)
 */

void __fastcall UIInputLimitedEditBoxHost::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  if ( a2 == this[2]
    && *((_BYTE *)this + 88)
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
    && !(*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2) )
  {
    UIInputLimitedEditBoxHost::_SetInlineErrorVisible((UIInputLimitedEditBoxHost *)(this - 24), 0);
  }
}
