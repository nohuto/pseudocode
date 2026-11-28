/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180258840
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800A66C0 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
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
  struct DirectUI::Event *v8; // rax

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool && !DirectUI::Value::GetBool(a6) )
    {
      if ( *((_BYTE *)this + 356) )
      {
        v8 = (struct DirectUI::Event *)wil::details::heap_allocator::allocate(0x20uLL);
        if ( v8 )
        {
          *((_QWORD *)v8 + 1) = 0LL;
          *((_QWORD *)v8 + 1) = AsynchronousCancelEvent::AsynchronousCancel;
          DirectUI::Element::_PostEvent(this[35], v8, 33784);
        }
      }
    }
  }
  return 0LL;
}
