/*
 * XREFs of ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x18047B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047ED88 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047F050 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180480184 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Connect(CPlayToCharmSession *this, const unsigned __int16 *a2)
{
  CPlayToCharmSession *v4; // rsi
  int Connection; // ebx
  struct IPlayToDeviceConnectionPriv *v6; // rdi
  __int64 v7; // rcx
  const WCHAR *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  struct IPlayToDeviceConnectionPriv *v13; // [rsp+80h] [rbp+40h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 136,
      (__int64)a2,
      0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)this + 82) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v4 = (CPlayToCharmSession *)((char *)this - 24);
    Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &v13);
    if ( Connection >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v6 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const WCHAR **))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     &v9);
      if ( Connection >= 0 )
      {
        Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v13 + 32LL))(
                       v13,
                       &v12);
        if ( Connection >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 &v9,
                 (const WCHAR *)a2,
                 -1) == 2
            && v12 <= 1 )
          {
            Connection = -2147023673;
          }
          else
          {
            CPlayToCharmSession::_Disconnect(v4, v13);
            CPlayToCharmSession::_SetConnection(v4, 0LL, 0);
            Connection = CPlayToCharmSession::_Connect(v4, a2);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v4 = (CPlayToCharmSession *)((char *)this - 24);
    Connection = CPlayToCharmSession::_Connect((CPlayToCharmSession *)((char *)this - 24), a2);
  }
  if ( Connection < 0 && (unsigned int)WinSqmIsOptedIn(v7) )
    CPlayToCharmSession::_WriteSqmSelectAction(v4, 1LL);
  return (unsigned int)Connection;
}
