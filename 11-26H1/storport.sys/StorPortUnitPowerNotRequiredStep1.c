/*
 * XREFs of StorPortUnitPowerNotRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutq_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitPowerNotRequiredStep2
 */

void __fastcall StorPortUnitPowerNotRequiredStep1(__int64 Context)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  bool v5; // zf
  int v6; // [rsp+20h] [rbp-38h]
  char v7; // [rsp+28h] [rbp-30h]
  char v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]

  if ( RaidUnitCheckAndAcquirePoFx(Context) )
  {
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      v4 = *(_QWORD *)(Context + 24);
      v9 = *(_BYTE *)(Context + 106);
      v8 = *(_BYTE *)(Context + 105);
      v7 = *(_BYTE *)(Context + 104);
      v6 = *(_DWORD *)(v4 + 56);
      McTemplateK0pquuutq_EtwWriteTransfer(v4, v2, v3, **(_QWORD **)(Context + 1872), v6, v7, v8, v9);
    }
    RaidUnitReenablePendingTimer(Context, 0);
    *(_DWORD *)(*(_QWORD *)(Context + 1872) + 32LL) &= ~8u;
    v5 = *(_DWORD *)(Context + 1040) == 0;
    *(_DWORD *)(Context + 936) = 0;
    if ( !v5 && (*(_BYTE *)(Context + 505) & 0x40) != 0 )
    {
      *(_BYTE *)(Context + 1862) = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(Context + 1872) + 32LL) & 4) != 0 )
    {
      if ( RaidIsUnitControlSupported(Context, 5) )
      {
        RaidUnitSendPoFxPowerRequiredToMiniport(Context, 0);
      }
    }
    StorPortUnitPowerNotRequiredStep2((char *)Context);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1864));
  }
}
