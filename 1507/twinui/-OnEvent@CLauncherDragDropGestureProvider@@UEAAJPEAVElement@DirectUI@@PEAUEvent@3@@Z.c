/*
 * XREFs of ?OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805826E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z @ 0x1805828AC (-_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z.c)
 *     ?_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582914 (-_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z.c)
 *     ?_OnDragMove@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582A20 (-_OnDragMove@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z.c)
 *     ?_SendGestureDetected@CLauncherDragDropGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@AEBUCPoint@Geometry@@PEA_N@Z @ 0x180582AC8 (-_SendGestureDetected@CLauncherDragDropGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@AEBUCPo.c)
 */

__int64 __fastcall CLauncherDragDropGestureProvider::OnEvent(
        CLauncherDragDropGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  char *v8; // rsi
  CLauncherDragDropGestureProvider *v9; // rcx
  DirectUI::Element *v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  char v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+40h] [rbp-18h]

  v3 = *((_QWORD *)a3 + 1);
  if ( v3 == LauncherDragDropEventType )
  {
    v5 = *((_DWORD *)a3 + 8);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
            CLauncherDragDropGestureProvider::_OnDragMove((CLauncherDragDropGestureProvider *)((char *)this - 8), a3);
        }
        else
        {
          v8 = (char *)this - 8;
          if ( *((_BYTE *)this + 73) )
          {
            v8[81] = 0;
            CLauncherDragDropGestureProvider::_FadeTile((CLauncherDragDropGestureProvider *)((char *)this - 8), 1);
            CLauncherDragDropGestureProvider::_SendGestureDetected(v8, 14LL, (char *)a3 + 40, (char *)a3 + 16);
          }
        }
      }
      else
      {
        v9 = (CLauncherDragDropGestureProvider *)((char *)this - 8);
        if ( *((_BYTE *)v9 + 81) )
        {
          *((_BYTE *)v9 + 81) = 0;
          if ( !*((_DWORD *)a3 + 9) )
            CLauncherDragDropGestureProvider::_FadeTile(v9, 0);
        }
      }
    }
    else
    {
      CLauncherDragDropGestureProvider::_OnDragEnter((CLauncherDragDropGestureProvider *)((char *)this - 8), a3);
    }
  }
  else if ( v3 == LauncherDragDropNotificationEventType )
  {
    if ( *((_DWORD *)a3 + 8) == 1 )
      (*(void (__fastcall **)(char *, struct DirectUI::Element *))(*((_QWORD *)this - 1) + 32LL))((char *)this - 8, a2);
  }
  else if ( v3 == QueryPromotePointerEvent::QueryPromotePointer )
  {
    v10 = (DirectUI::Element *)*((_QWORD *)this + 3);
    v15 = 0;
    v13 = LauncherDragDropEnabledEventType;
    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v12, 1, 0);
    if ( v14 )
    {
      if ( v15 )
      {
        *((_BYTE *)a3 + 16) = 1;
        *((_BYTE *)a3 + 32) = 1;
      }
    }
  }
  return 0LL;
}
