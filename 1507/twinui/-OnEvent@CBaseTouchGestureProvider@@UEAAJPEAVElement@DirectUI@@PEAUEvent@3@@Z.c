/*
 * XREFs of ?OnEvent@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180583150
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::OnEvent(
        CBaseTouchGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  return (*(__int64 (__fastcall **)(char *, struct DirectUI::Element *, struct DirectUI::Event *))(*((_QWORD *)this - 2)
                                                                                                 + 72LL))(
           (char *)this - 16,
           a2,
           a3);
}
