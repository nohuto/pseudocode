/*
 * XREFs of ?MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033EBE4
 * Callers:
 *     ?BeginUpdateSession@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033D2A0 (-BeginUpdateSession@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124 (-TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA-AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_.c)
 *     ??_ETileSessionControl@@QEAAPEAXI@Z @ 0x18033E388 (--_ETileSessionControl@@QEAAPEAXI@Z.c)
 *     ?_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z @ 0x18033FA10 (-_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::MessageUpdateSession(
        __int64 a1,
        char a2,
        unsigned int a3,
        const unsigned __int16 *const *a4)
{
  unsigned __int64 v4; // r12
  __int64 v6; // rax
  bool v7; // cf
  size_t v8; // rax
  _DWORD *v9; // rax
  TileSessionControl *v10; // rdi
  signed int Error; // ebx
  unsigned int v12; // ebp
  const WCHAR **v13; // r14
  _DWORD *v14; // rsi
  const WCHAR *v15; // rcx
  HRESULT v16; // eax
  CTileNotificationsMessageHandler *v17; // rcx
  __int64 v18; // rcx
  unsigned __int16 *v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+90h] [rbp+18h]

  v4 = a3;
  v24 = TileUtils::TileDeliveryTypeFromSubscriptionOptions(a2);
  v6 = 16 * v4;
  if ( !is_mul_ok(v4, 0x10uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = (TileSessionControl *)(v9 + 2);
    *v9 = v4;
    `vector constructor iterator'((Microsoft::WRL::WeakRef *)(v9 + 2), 16LL, v4, TileSessionControl::TileSessionControl);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Error = 0;
    v12 = 0;
    if ( (_DWORD)v4 )
    {
      v13 = (const WCHAR **)a4;
      v14 = (_DWORD *)((char *)v10 + 8);
      while ( Error >= 0 )
      {
        v15 = *v13;
        *v14 ^= (*v14 ^ v24) & 0xF;
        v16 = SHStrDupW(v15, (LPWSTR *)v14 - 1);
        ++v12;
        ++v13;
        v14 += 4;
        Error = v16;
        if ( v12 >= (unsigned int)v4 )
        {
          if ( v16 < 0 )
            break;
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      if ( PostMessageW(*(HWND *)(a1 + 16), 0x401u, (WPARAM)v10, v4) )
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
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    CTileNotificationsMessageHandler::_StringFromStringArray(v17, v4, a4, &v20);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qz(v18, &TileNotifications_UpdateSession, Error, v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  if ( Error < 0 && v10 )
    TileSessionControl::`vector deleting destructor'(v10);
  return (unsigned int)Error;
}
