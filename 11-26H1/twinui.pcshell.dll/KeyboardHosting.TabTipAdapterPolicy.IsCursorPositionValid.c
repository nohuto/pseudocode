/*
 * XREFs of ?IsCursorPositionValid@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?IgnoreRelativeToCaretShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NIAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ?GetPrimaryMonitorRect@TabTipAdapterPolicy@KeyboardHosting@@CAJAEAUtagRECT@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 */

bool __fastcall KeyboardHosting::TabTipAdapterPolicy::IsCursorPositionValid(
        KeyboardHosting::TabTipAdapterPolicy *this,
        const struct Windows::Foundation::Rect *a2)
{
  const struct Windows::Foundation::Rect *v3; // rdx
  bool result; // al
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  result = 0;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 144), a2)
    || !KeyboardHosting::IsRectNull((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 176), v3) )
  {
    v5 = 0LL;
    KeyboardHosting::TabTipAdapterPolicy::GetPrimaryMonitorRect(&v5);
    if ( *((float *)this + 40) != (float)(v5.right - 1) || *((float *)this + 43) != 0.0 )
    {
      return 1;
    }
  }
  return result;
}
