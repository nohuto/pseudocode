/*
 * XREFs of ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890
 * Callers:
 *     ?_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F0D4 (-_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033EE90 (-_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_ProcessMessage(
        CTileNotificationsMessageHandler *this,
        UINT a2,
        void *a3,
        __int64 a4)
{
  UINT v4; // edx
  UINT v5; // edx
  UINT v6; // edx
  UINT v7; // edx
  UINT v8; // edx
  UINT v9; // edx

  if ( a2 == 536 )
  {
    CTileNotificationsMessageHandler::_OnPowerBroadcast(this, (__int64)a3, a4);
  }
  else if ( *((_BYTE *)this + 96) || !*((_BYTE *)this + 59) )
  {
    CTileNotificationsMessageHandler::_AddMessageToBacklog(this, a2, (WPARAM)a3, a4);
  }
  else
  {
    v4 = a2 - 1025;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 2;
              if ( v9 )
              {
                if ( v9 == 1 )
                  CTileNotificationsMessageHandler::_OnCheckNotificationCapable(this, a3);
              }
              else
              {
                CTileNotificationsMessageHandler::_OnCheckNotificationsEnabled(this, a3);
              }
            }
            else
            {
              CTileNotificationsMessageHandler::_OnResume(this, a3);
            }
          }
          else
          {
            CTileNotificationsMessageHandler::_OnPause(this, a3);
          }
        }
        else
        {
          CTileNotificationsMessageHandler::_OnRequestResources(this, (LPVOID *)a3, a4);
        }
      }
      else
      {
        CTileNotificationsMessageHandler::_OnGetNotifications(this, (TileRequestControl *)a3, a4);
      }
    }
    else
    {
      CTileNotificationsMessageHandler::_OnUpdateSession(this, (TileSessionControl *)a3, a4);
    }
  }
}
