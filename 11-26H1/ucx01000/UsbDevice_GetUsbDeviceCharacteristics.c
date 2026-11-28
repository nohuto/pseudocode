/*
 * XREFs of UsbDevice_GetUsbDeviceCharacteristics @ 0x14001A768
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x140012910 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_GetUsbDeviceCharacteristics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  if ( a3 != 24 || a4 != 24 )
    goto LABEL_10;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         24LL,
         &v13,
         0LL);
  v7 = (unsigned int)v6;
  if ( v6 < 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  v8 = *(_QWORD *)(v13 + 4);
  if ( !v8 )
  {
LABEL_10:
    v7 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  if ( *(_DWORD *)v13
    && (v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(v13 + 4),
               off_14002C8C0),
        *(_QWORD *)(v9 + 232)) )
  {
    v10 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)&v14 = 0x100000010LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(v9 + 232))(v10, v8, &v14);
    v7 = (unsigned int)v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v13 = 1;
      *(_DWORD *)(v13 + 12) = 1;
      *(_QWORD *)(v13 + 16) = *((_QWORD *)&v14 + 1);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               a2,
               0LL,
               24LL);
    }
  }
  else
  {
    v7 = 3221225659LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
