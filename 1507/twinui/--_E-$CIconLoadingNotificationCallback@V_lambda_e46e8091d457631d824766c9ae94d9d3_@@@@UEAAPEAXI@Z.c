/*
 * XREFs of ??_E?$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAPEAXI@Z @ 0x18007C930
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1FB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v2; // rsi
  __int64 v5; // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
