/*
 * XREFs of ?_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z @ 0x18033FAC8
 * Callers:
 *     ?MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033E8C4 (-MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatfo.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_StringFromUINTArray(
        CTileNotificationsMessageHandler *this,
        unsigned int a2,
        const unsigned int *a3,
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
      if ( v4 >= 0 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               v10,
               L"%d",
               *a3);
      ++v5;
      ++a3;
      if ( v5 >= a2 )
      {
        if ( v4 < 0 )
          break;
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v10,
           a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v4;
}
