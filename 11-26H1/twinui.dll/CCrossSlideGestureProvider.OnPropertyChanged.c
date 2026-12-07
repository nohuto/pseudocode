/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::OnPropertyChanged(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  char Bool; // bl
  _QWORD *v8; // rax

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool((__int64)a5);
    if ( (unsigned __int8)DirectUI::Value::GetBool((__int64)a6) != Bool
      && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a6) )
    {
      if ( *((_BYTE *)this + 356) )
      {
        v8 = wil::details::heap_allocator::allocate(0x20uLL);
        if ( v8 )
        {
          v8[1] = 0LL;
          v8[1] = AsynchronousCancelEvent::AsynchronousCancel;
          DirectUI::Element::_PostEvent(*((_QWORD *)this + 35), (__int64)v8, 33784LL);
        }
      }
    }
  }
  return 0LL;
}
