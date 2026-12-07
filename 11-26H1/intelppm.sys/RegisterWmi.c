/*
 * XREFs of RegisterWmi
 * Callers:
 *     EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterWmi(_DWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // r14
  int v4; // eax
  __int64 i; // rdi
  __int128 *v6; // rax
  __int128 v7; // xmm0
  int v8; // ebx
  USHORT v9; // r9
  unsigned int j; // edi
  __int128 v12; // xmm0
  __int64 v13; // rsi
  __int64 v14; // [rsp+28h] [rbp-D8h]
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  void *v17; // [rsp+80h] [rbp-80h]
  _QWORD v18[5]; // [rsp+88h] [rbp-78h]
  _OWORD v19[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-30h]
  _OWORD v21[2]; // [rsp+D8h] [rbp-28h] BYREF

  v15[0] = 1703960LL;
  v20 = 0LL;
  v15[1] = v21;
  memset(v16, 0, 60);
  v17 = &ProcessorPerfStateEvent_GUID;
  v18[0] = a1 + 166;
  v18[1] = &ProcessorCStateEvent_GUID;
  v18[2] = a1 + 170;
  v18[3] = &ProcessorThrottleStateEvent_GUID;
  v18[4] = a1 + 174;
  memset(v19, 0, sizeof(v19));
  v21[0] = *(_OWORD *)L"PROCESSORWMI";
  *(_OWORD *)((char *)v21 + 10) = *(_OWORD *)L"SSORWMI";
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DWORD *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  a1[172] = 0;
  v3 = v2;
  a1[168] = 4;
  a1[176] = 4;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 328))(
         WdfDriverGlobals,
         v2,
         v15);
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0xAu,
      (LPGUID)&WPP_03f51a9042f5341de75bcf077a49bb6a_Traceguids,
      v4);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 4 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= 3 )
        {
          return 0LL;
        }
        memset(v19, 0, sizeof(v19));
        v20 = 0LL;
        LODWORD(v19[0]) = 40;
        v12 = *(_OWORD *)v18[2 * j - 1];
        DWORD1(v19[1]) = 2;
        *(_OWORD *)((char *)v19 + 4) = v12;
        memset(v16, 0, sizeof(v16));
        *(_QWORD *)&v16[1] = v19;
        LODWORD(v16[0]) = 64;
        v13 = v18[2 * j];
        BYTE9(v16[1]) = 1;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, _QWORD, __int64))(WdfFunctions_01015
                                                                                                + 2984))(
               WdfDriverGlobals,
               v3,
               v16,
               0LL,
               v13);
        if ( v8 < 0 )
        {
          break;
        }
        *(_BYTE *)(v13 + 12) = 1;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v8;
      }
      v9 = 12;
      goto LABEL_10;
    }
    v20 = 0LL;
    v6 = (__int128 *)*(&off_1400120F0 + 3 * i);
    memset(v19, 0, sizeof(v19));
    LODWORD(v19[0]) = 40;
    v7 = *v6;
    DWORD2(v19[1]) = *((_DWORD *)&off_1400120F0 + 6 * i + 4);
    *(_OWORD *)((char *)v19 + 4) = v7;
    memset(v16, 0, sizeof(v16));
    *(_QWORD *)&v16[1] = v19;
    LODWORD(v16[0]) = 64;
    *(_QWORD *)&v16[2] = *(&off_1400120F0 + 3 * i + 1);
    BYTE9(v16[1]) = 1;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 2984))(
           WdfDriverGlobals,
           v3,
           v16,
           0LL,
           0LL);
    if ( v8 < 0 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return (unsigned int)v8;
  }
  v9 = 11;
LABEL_10:
  LODWORD(v14) = v8;
  WPP_RECORDER_SF_D(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    (ULONG)4,
    v9,
    (LPGUID)&WPP_03f51a9042f5341de75bcf077a49bb6a_Traceguids,
    v14);
  return (unsigned int)v8;
}
