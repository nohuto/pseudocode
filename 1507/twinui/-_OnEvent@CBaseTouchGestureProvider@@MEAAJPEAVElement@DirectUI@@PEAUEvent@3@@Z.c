/*
 * XREFs of ?_OnEvent@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180583640
 * Callers:
 *     ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0 (-_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68 (-_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnEvent(
        CBaseTouchGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v5; // rax
  __int64 (*v7)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 210) )
  {
    v7 = DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      if ( (*((_DWORD *)a3 + 5) & 0xFFFFFFFD) == 0 && *((_BYTE *)this + 208) )
      {
        *((_BYTE *)this + 208) = 0;
        CBaseTouchGestureProvider::_SetContact(this, *((unsigned int *)a3 + 8), 0LL);
      }
    }
    else
    {
      v5 = *((_QWORD *)a3 + 1);
      if ( v5 == AsynchronousCancelEvent::AsynchronousCancel
        || v5 == LauncherDragDropNotificationEventType && *((_DWORD *)a3 + 8) == 1 )
      {
        (*(void (__fastcall **)(CBaseTouchGestureProvider *))(*(_QWORD *)this + 152LL))(this);
      }
    }
  }
  return 0LL;
}
