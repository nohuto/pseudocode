/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180580DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // bl
  struct DirectUI::Event *updated; // rax

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool && !DirectUI::Value::GetBool(a6) )
    {
      if ( *((_BYTE *)this + 356) )
      {
        updated = (struct DirectUI::Event *)DirectUI::HNew<UpdateZOrderEvent>();
        if ( updated )
        {
          *((_QWORD *)updated + 1) = AsynchronousCancelEvent::AsynchronousCancel;
          DirectUI::Element::_PostEvent(this[35], updated, 33784);
        }
      }
    }
  }
  return 0LL;
}
