/*
 * XREFs of StaticStreams_Create @ 0x140020BA0
 * Callers:
 *     Endpoint_StaticStreamsEnableUrb @ 0x140014798 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall StaticStreams_Create(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rax
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rax
  int v10; // edx
  __int64 i; // rdx
  __int64 v12; // rdx
  _QWORD v14[3]; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+4Ch] [rbp-14h]
  int v17; // [rsp+54h] [rbp-Ch]

  memset((char *)v14 + 4, 0, 12);
  v4 = a1[1];
  v16 = 0LL;
  v6 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))a1[18];
  v17 = 0;
  LODWORD(v14[0]) = 1768780627;
  v14[2] = v4;
  v15 = a2;
  v8 = v6(v4, a2, v14);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v14[1],
           off_14002C9E8);
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( BYTE4(v16) )
    {
      v8 = -1073741595;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          10,
          11,
          (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
          v9);
      }
    }
    else
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *(_DWORD *)(v9 + 4) )
        {
          *a3 = v14[1];
          return (unsigned int)v8;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 32) + 72 * i) != 1836217427 )
          break;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(i) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          i,
          10,
          12,
          (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
          v9);
      }
      v8 = -1073741595;
    }
    if ( *(_BYTE *)(a1[8] + 1017LL) )
      __debugbreak();
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      10,
      10,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v8);
  }
  v12 = v14[1];
  *a3 = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v8;
}
