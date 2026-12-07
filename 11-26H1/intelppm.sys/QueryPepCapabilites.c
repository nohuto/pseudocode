/*
 * XREFs of QueryPepCapabilites
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyProcessorLpiStates
 *     PepNotifyQueryCapabilities
 *     PepQueryVetoList
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceQueryCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall QueryPepCapabilites(__int64 a1)
{
  __int64 v2; // rdx
  int VetoList; // esi
  void (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v9[5]; // [rsp+34h] [rbp-14h] BYREF
  char v10; // [rsp+80h] [rbp+38h] BYREF
  char v11; // [rsp+88h] [rbp+40h] BYREF
  char v12; // [rsp+90h] [rbp+48h] BYREF
  int v13; // [rsp+98h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  VetoList = 0;
  v8 = 0;
  v4 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v10 = 0;
  v11 = 0;
  v9[0] = 0;
  v12 = 0;
  v4(WdfDriverGlobals, v2, 0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  if ( !PepPlatformStatesQueried )
  {
    if ( (*(_QWORD *)(a1 + 280) & 0x200000200LL) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 1120);
      v13 = 0;
      if ( (int)PoFxProcessorNotification(v5, 16LL, (__int64)&v13) >= 0 )
      {
        dword_1400199B4 = v13;
      }
      ProcLibTraceGetPlatformIdleStates(0);
    }
    PepPlatformStatesQueried = 1;
    VetoList = PepQueryVetoList(a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( VetoList >= 0 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
    {
      PepNotifyProcessorLpiStates(a1);
    }
    VetoList = PepNotifyQueryCapabilities(a1, v9, &v12, &v8, &v11, &v10);
    if ( VetoList >= 0 )
    {
      *(_BYTE *)(a1 + 1138) = v10;
      *(_BYTE *)(a1 + 1137) = v11;
      *(_DWORD *)(a1 + 1128) = v8;
      *(_DWORD *)(a1 + 1132) = v9[0];
      *(_BYTE *)(a1 + 1136) = v12;
      ProcLibTraceQueryCapabilities(a1, 0);
      v6 = *(_DWORD *)(a1 + 1132);
      if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
      {
        if ( v6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x10u,
              (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
          }
          *(_DWORD *)(a1 + 1132) = 0;
        }
      }
      else if ( !v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x11u,
            (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
        }
        *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFFFFDFFuLL;
      }
      if ( !*(_BYTE *)(a1 + 1137) && !*(_DWORD *)(a1 + 1128) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x12u,
            (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
        }
        *(_QWORD *)(a1 + 280) &= ~0x1000000000uLL;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xFu,
      (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
      VetoList);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)VetoList;
}
