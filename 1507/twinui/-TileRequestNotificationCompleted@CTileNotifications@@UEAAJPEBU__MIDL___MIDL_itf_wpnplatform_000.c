/*
 * XREFs of ?TileRequestNotificationCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@K@Z @ 0x18033D6C0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@PEAPEAPEAUITileNotification@@PEAI@Z @ 0x18033FFDC (-s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_00.c)
 *     ?s_FreeNotificationArray@CTileNotification@@SAXIPEAPEAUITileNotification@@@Z @ 0x18034017C (-s_FreeNotificationArray@CTileNotification@@SAXIPEAPEAUITileNotification@@@Z.c)
 */

__int64 __fastcall CTileNotifications::TileRequestNotificationCompleted(
        CTileNotifications *this,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0003 *a2,
        unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  struct ITileNotification **v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_RequestNotificationArrived, a3);
  v6 = CTileNotification::s_CreateNotificationArray(a3, a2, &v9, &v10);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 3);
    if ( v7 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITileNotification **))(*(_QWORD *)v7 + 32LL))(v7, v10, v9);
    else
      v6 = -2147418113;
    CTileNotification::s_FreeNotificationArray(v10, v9);
  }
  return (unsigned int)v6;
}
