/*
 * XREFs of ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803DF680
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbx
  struct DirectUI::Event *v8; // rax

  if ( this[19] == a2
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp) )
  {
    Size = DirectUI::Value::GetSize(a5);
    if ( Size->cx != DirectUI::Value::GetSize(a6)->cx )
    {
      v8 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
      if ( v8 )
        *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = this - 32;
      *((_QWORD *)v8 + 1) = AddElementsUID;
      DirectUI::Element::_PostEvent((DirectUI::Element *)(this - 32), v8, 33784);
    }
  }
}
