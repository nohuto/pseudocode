/*
 * XREFs of ?OnPropertyChanged@UIPicker@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18043A510
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall UIPicker::OnPropertyChanged(
        UIPicker *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ChildrenProp) )
  {
    if ( !*((_QWORD *)this + 54) )
    {
      v9 = StrToID(L"LocationBar");
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 424, Descendent);
    }
    if ( !*((_QWORD *)this + 56) )
    {
      v11 = StrToID(L"Content");
      v12 = DirectUI::Element::FindDescendent(this, v11);
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 440, v12);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged(this, a2, a3, a4, a5);
}
