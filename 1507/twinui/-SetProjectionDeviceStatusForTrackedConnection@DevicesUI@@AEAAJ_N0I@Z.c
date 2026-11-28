/*
 * XREFs of ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1805A2040
 * Callers:
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1805A2F20 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1805A1F80 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatusForTrackedConnection(
        DevicesUI *this,
        char a2,
        char a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  int v9; // ebx
  __int64 v10; // r8
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]

  v4 = *((_QWORD *)this + 95);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v12, &v15);
  if ( v9 >= 0 )
  {
    LOBYTE(v10) = a2;
    v9 = DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, v12, v10, a3, a4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v15);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v9;
}
