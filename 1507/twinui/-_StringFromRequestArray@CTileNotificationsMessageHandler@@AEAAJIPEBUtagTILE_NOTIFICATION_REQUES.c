/*
 * XREFs of ?_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUEST@@PEAPEAG@Z @ 0x18033F958
 * Callers:
 *     ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630 (-MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_StringFromRequestArray(
        CTileNotificationsMessageHandler *this,
        unsigned int a2,
        const struct tagTILE_NOTIFICATION_REQUEST *a3,
        unsigned __int16 **a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = 0;
  *a4 = 0LL;
  memset(v10, 0, 24);
  if ( a2 )
  {
    while ( v4 >= 0 )
    {
      if ( v5 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               v10,
               (char *)L",");
      if ( v4 >= 0 && *(_QWORD *)a3 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               v10,
               *(char **)a3);
      ++v5;
      a3 = (const struct tagTILE_NOTIFICATION_REQUEST *)((char *)a3 + 40);
      if ( v5 >= a2 )
      {
        if ( v4 < 0 )
          break;
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v10,
           a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v4;
}
