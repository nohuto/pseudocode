/*
 * XREFs of InitPep
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQuerySocIdentifier
 *     PepNotifyQueryWpsCapabilities
 *     RegisterPepDevice
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitPep(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 v4; // rcx
  int v5; // eax
  char v6; // dl
  int WpsCapabilities; // eax
  char v9; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = RegisterPepDevice((PDEVICE_OBJECT *)a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 80) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))qword_140019690)(*(unsigned int *)(a1 + 56), *(_QWORD *)(a1 + 1120));
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    if ( !PepSocIdInitialized )
    {
      PepNotifyQuerySocIdentifier(a1);
      PepSocIdInitialized = 1;
    }
    if ( !PepLpiInitialized )
    {
      if ( (*(_QWORD *)(a1 + 280) & 0x100000000000LL) != 0 && (*(_QWORD *)(a1 + 280) & 0x20E0000000000LL) != 0 )
      {
        v4 = *(_QWORD *)(a1 + 1120);
        v9 = 0;
        v5 = PoFxProcessorNotification(v4, 34LL, (__int64)&v9);
        v6 = 0;
        if ( v5 >= 0 )
        {
          v6 = v9;
        }
        PepLpiDisabled = v6;
      }
      PepLpiInitialized = 1;
    }
    if ( PepLpiDisabled )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFDE1FFFFFFFFFFuLL;
    }
    if ( !PepWpsCapabilitiesInitialized )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 280), 0x33u) )
      {
        WpsCapabilities = PepNotifyQueryWpsCapabilities(a1);
        v3 = WpsCapabilities;
        if ( WpsCapabilities < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0xEu,
              (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
              WpsCapabilities);
          }
          *(_QWORD *)(a1 + 280) &= ~0x8000000000000uLL;
          v3 = 0;
        }
      }
      PepWpsCapabilitiesInitialized = 1;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xDu,
      (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
      v2);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return v3;
}
