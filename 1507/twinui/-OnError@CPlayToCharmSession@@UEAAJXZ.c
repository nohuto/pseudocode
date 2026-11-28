/*
 * XREFs of ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18047CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047F050 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047FD28 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18047FE1C (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnError(CPlayToCharmSession *this)
{
  int Connection; // ebx
  struct IPlayToDeviceConnectionPriv *v3; // rdi
  struct IPlayToDeviceConnectionPriv *v4; // rdi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp-8h]
  int v12; // [rsp+90h] [rbp+30h] BYREF
  struct IPlayToDeviceConnectionPriv *v13; // [rsp+98h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 40), &v13);
  if ( Connection >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = v13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &v6);
    if ( Connection >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v4 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, int *, __int64 *))(*(_QWORD *)v4 + 40LL))(
                     v4,
                     &v12,
                     &v9);
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)((char *)this - 40), v13);
        CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 40), 0LL, 0);
        if ( !*((_QWORD *)this + 10) )
          CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 40));
        CPlayToCharmSession::_UpdateState((char *)this - 40, v6, *((_QWORD *)this + 12), 4LL, v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Connection;
}
