/*
 * XREFs of ?_CleanupRequestResources@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033EFF8
 * Callers:
 *     ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048 (-_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z.c)
 *     ?_OnRequestResources@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F64C (-_OnRequestResources@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 * Callees:
 *     ?DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033DDD4 (-DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_CleanupRequestResources(
        CTileNotificationsMessageHandler *this,
        LPVOID *a2,
        unsigned int a3)
{
  LPVOID *v4; // rbx
  __int64 v5; // rsi

  if ( a3 )
  {
    v4 = a2;
    v5 = a3;
    do
    {
      DestroyTileRequestResourceControl(v4);
      v4 += 4;
      --v5;
    }
    while ( v5 );
  }
  CoTaskMemFree(a2);
}
