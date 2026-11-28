/*
 * XREFs of ?OnEvent@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::OnEvent(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax

  v3 = *((_QWORD *)a3 + 1);
  if ( v3 == AsynchronousCancelEvent::AsynchronousCancel )
    goto LABEL_4;
  if ( v3 == LauncherDragDropNotificationEventType )
  {
    if ( *((_DWORD *)a3 + 8) == 1 )
LABEL_4:
      (*(void (__fastcall **)(char *, struct DirectUI::Element *))(*((_QWORD *)this - 1) + 32LL))((char *)this - 8, a2);
  }
  else if ( v3 == PointerPromotedEvent::PointerPromoted )
  {
    *((_BYTE *)this + 27) = 1;
  }
  return 0LL;
}
