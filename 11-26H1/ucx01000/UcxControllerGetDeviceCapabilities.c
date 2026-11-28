/*
 * XREFs of UcxControllerGetDeviceCapabilities @ 0x14001D9F8
 * Callers:
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall UcxControllerGetDeviceCapabilities(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-39h] BYREF
  __int128 v9; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h]
  _QWORD v11[9]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+98h] [rbp+2Fh] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  memset(v11, 0, sizeof(v11));
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v4,
         &v8);
  if ( v5 >= 0 )
  {
    *(_QWORD *)&v9 = 24LL;
    DWORD2(v9) = -1073741637;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v8,
      &v9);
    memset(a2, 0, 0x40uLL);
    v6 = v8;
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    LOWORD(v11[0]) = 2331;
    v11[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v6,
      v11);
    *(_QWORD *)&v12 = 0x200000010LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v8,
      v4,
      &v12);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v8);
  }
  if ( v8 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}
