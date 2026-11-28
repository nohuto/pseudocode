/*
 * XREFs of ?OnPropertyChanged@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18057E650
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 */

__int64 __fastcall CTileTapBehavior::OnPropertyChanged(
        CTileTapBehavior *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  DirectUI::Element *v7; // rcx

  if ( *((_BYTE *)this + 25) )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a3,
           a4,
           (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
    {
      if ( *((_BYTE *)this + 24) )
      {
        if ( !DirectUI::Value::GetBool(a6) )
        {
          v7 = (DirectUI::Element *)*((_QWORD *)this + 2);
          *((_BYTE *)this + 24) = 0;
          if ( DirectUI::Element::IsHosted(v7) )
            CTileTapBehavior::_TriggerTap(this, 0, 0LL);
        }
      }
    }
  }
  return 0LL;
}
