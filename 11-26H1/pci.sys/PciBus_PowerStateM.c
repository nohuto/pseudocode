/*
 * XREFs of PciBus_PowerStateM
 * Callers:
 *     PciBus_PassWakeEvent
 *     PciBus_PowerCompletion
 *     PciBus_WakeStateM
 *     PciBusDevicePowerNotRequired
 *     PciBusDevicePowerRequired
 *     PciBusSystemPowerCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DL
 *     WPP_RECORDER_SF_DLL
 */

void __fastcall PciBus_PowerStateM(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64); // rsi
  __int64 v6; // r8
  KIRQL v7; // r14
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-38h]

  v3 = (int)a2;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 1256), a2, a3, 0x1Cu, v12);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
  v8 = v3 + 10LL * *(int *)(a1 + 968);
  v9 = *((_DWORD *)&PciBus_State + v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 1256), v8, v6, 0x1Du, v12);
  }
  if ( v9 == 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 1256), v8, v6, 0x1Eu, v12);
    }
  }
  else
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 968) = v9;
      v5 = (void (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v9 + 3);
      if ( (*((_DWORD *)&PciBus_State + 10 * v9 + 8) & 1) == 0 )
      {
        break;
      }
      v5 = 0LL;
      v9 = (*((__int64 (__fastcall **)(__int64))&PciBus_State + 5 * v9 + 3))(a1);
      if ( v9 == 20 )
      {
        break;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 1256), v10, v11, 0x1Fu, v12);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 904), v7);
  if ( v5 )
  {
    v5(a1);
  }
}
