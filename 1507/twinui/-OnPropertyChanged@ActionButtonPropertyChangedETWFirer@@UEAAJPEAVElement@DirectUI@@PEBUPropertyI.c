/*
 * XREFs of ?OnPropertyChanged@ActionButtonPropertyChangedETWFirer@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432A80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     Template_t @ 0x1802973D8 (Template_t.c)
 */

__int64 __fastcall ActionButtonPropertyChangedETWFirer::OnPropertyChanged(
        ActionButtonPropertyChangedETWFirer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // al
  __int64 v9; // rcx

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::EnabledProp)
    && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Bool = DirectUI::Value::GetBool(a6);
    Template_t(v9, &Picker_ActionButton_EnabledChanged_Info, Bool);
  }
  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp)
    && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_ActionButton_ContentChanged_Info);
  }
  return 0LL;
}
