/*
 * XREFs of ?s_FreeNotificationArray@CTileNotification@@SAXIPEAPEAUITileNotification@@@Z @ 0x18034017C
 * Callers:
 *     ?TileRequestNotificationCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@K@Z @ 0x18033D6C0 (-TileRequestNotificationCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_000.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileNotification::s_FreeNotificationArray(unsigned int a1, struct ITileNotification **a2)
{
  struct ITileNotification **v3; // rdi
  __int64 v4; // rbp
  struct ITileNotification *v5; // r14

  if ( a1 )
  {
    v3 = a2;
    v4 = a1;
    do
    {
      v5 = *v3;
      *v3 = 0LL;
      if ( v5 )
        (*(void (__fastcall **)(struct ITileNotification *))(*(_QWORD *)v5 + 16LL))(v5);
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a2);
}
