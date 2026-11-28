/*
 * XREFs of ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630
 * Callers:
 *     ?BeginGetNotifications@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033D110 (-BeginGetNotifications@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124 (-TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA-AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_.c)
 *     ?Initialize@TileRequestControl@@QEAAJPEBGKIPEBIIW4TileDeliveryType@@@Z @ 0x18033DE38 (-Initialize@TileRequestControl@@QEAAJPEBGKIPEBIIW4TileDeliveryType@@@Z.c)
 *     ??_ETileRequestControl@@QEAAPEAXI@Z @ 0x18033E350 (--_ETileRequestControl@@QEAAPEAXI@Z.c)
 *     ?_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUEST@@PEAPEAG@Z @ 0x18033F958 (-_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUES.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::MessageGetNotifications(
        __int64 a1,
        char a2,
        unsigned int a3,
        const struct tagTILE_NOTIFICATION_REQUEST *a4)
{
  unsigned __int64 v5; // r15
  __int64 v7; // rax
  bool v8; // cf
  size_t v9; // rax
  _DWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  TileRequestControl *v13; // rdi
  signed int Error; // ebx
  __int64 v15; // r14
  const struct tagTILE_NOTIFICATION_REQUEST *v16; // rsi
  HRESULT v17; // eax
  CTileNotificationsMessageHandler *v18; // rcx
  __int64 v19; // rcx
  unsigned __int16 *v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+50h] [rbp-38h]
  char v24; // [rsp+A0h] [rbp+18h]

  v5 = a3;
  v24 = TileUtils::TileDeliveryTypeFromSubscriptionOptions(a2);
  v7 = 32 * v5;
  if ( !is_mul_ok(v5, 0x20uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v13 = (TileRequestControl *)(v10 + 2);
    *v10 = v5;
    `vector constructor iterator'(
      (Microsoft::WRL::WeakRef *)(v10 + 2),
      32LL,
      v5,
      TileRequestControl::TileRequestControl);
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    Error = 0;
    v15 = 0LL;
    if ( (_DWORD)v5 )
    {
      v16 = a4;
      while ( Error >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_z(v11, &RegisterTile, *(const wchar_t **)v16);
        v17 = TileRequestControl::Initialize(
                (__int64)v13 + 32 * (unsigned int)v15,
                *(const WCHAR **)v16,
                *((_DWORD *)v16 + 8) != 0 ? 5 : 1,
                v12,
                (_DWORD *)a4 + 8 * v15 + 2 * (unsigned int)v15 + 2,
                *((_DWORD *)v16 + 7),
                v24);
        v15 = (unsigned int)(v15 + 1);
        v16 = (const struct tagTILE_NOTIFICATION_REQUEST *)((char *)v16 + 40);
        Error = v17;
        if ( (unsigned int)v15 >= (unsigned int)v5 )
        {
          if ( v17 < 0 )
            break;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( PostMessageW(*(HWND *)(a1 + 16), 0x402u, (WPARAM)v13, v5) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  else
  {
    Error = -2147024882;
  }
  if ( dword_18072A1E4
    && (unsigned __int8)(byte_18072A1E8 - 1) > 2u
    && qword_18072A1D0 < 0
    && (qword_18072A1D8 & 0x8000000000000000uLL) == qword_18072A1D8 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    CTileNotificationsMessageHandler::_StringFromRequestArray(v18, v5, a4, &v21);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qz(v19, &TileNotifications_RequestNotification, Error, v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  if ( Error < 0 && v13 )
    TileRequestControl::`vector deleting destructor'(v13);
  return (unsigned int)Error;
}
