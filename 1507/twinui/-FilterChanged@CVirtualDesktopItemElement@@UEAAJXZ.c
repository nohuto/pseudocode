/*
 * XREFs of ?FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ @ 0x18038FD30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18039D608 (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::FilterChanged(CVirtualDesktopItemElement *this)
{
  int updated; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows((CVirtualDesktopItemElement *)((char *)this - 264));
  v2 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopItemElement.h",
      (const char *)(unsigned int)updated);
  return v2;
}
