/*
 * XREFs of ?_OnPowerBroadcast@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033F5B0
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F740 (-_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 *     ?_UpdateSessionNotificationsOff@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033FB80 (-_UpdateSessionNotificationsOff@CTileNotificationsMessageHandler@@AEAAXXZ.c)
 */

void __fastcall CTileNotificationsMessageHandler::_OnPowerBroadcast(
        CTileNotificationsMessageHandler *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // cl
  __int64 v5; // rax
  char v6; // al
  unsigned __int64 v7; // rdx
  __int64 v8; // r8

  v4 = *((_BYTE *)this + 96);
  if ( a2 == 32787 )
  {
    v5 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v5 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v5 && *(_DWORD *)(a3 + 16) == 4 )
      *((_BYTE *)this + 96) = *(_DWORD *)(a3 + 20) == 0;
  }
  v6 = *((_BYTE *)this + 96);
  if ( v6 != v4 )
  {
    v7 = *((_QWORD *)this + 13);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 14);
      if ( v8 )
      {
        if ( v6 )
        {
          CTileNotificationsMessageHandler::_UpdateSessionNotificationsOff(this);
        }
        else
        {
          CTileNotificationsMessageHandler::_OnUpdateSession(this, v7, v8);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10));
        }
      }
    }
  }
}
