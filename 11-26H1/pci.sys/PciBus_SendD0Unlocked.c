/*
 * XREFs of PciBus_SendD0Unlocked
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Dd
 */

int __fastcall PciBus_SendD0Unlocked(__int64 a1)
{
  int result; // eax
  int Context; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1 + 1256),
      4u,
      5u,
      0x19u,
      (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      *(_DWORD *)(a1 + 324));
  }
  result = PoRequestPowerIrp(
             *(PDEVICE_OBJECT *)(a1 + 296),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             (PVOID)a1,
             0LL);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    return WPP_RECORDER_SF_Dd(*(PVOID *)(a1 + 1256), 2u, 5u, 0x1Au, Context);
  }
  return result;
}
