/*
 * XREFs of RaidUnitEndMaintenanceTime
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zjquuujssstq_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitMaintenanceTime
 */

void __fastcall RaidUnitEndMaintenanceTime(PEX_TIMER Timer, char *Context)
{
  POHANDLE **v3; // rsi
  __int64 v4; // r9
  char *v5; // rbx
  __int64 v6; // rbp

  if ( Context && RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    v3 = (POHANDLE **)(Context + 1872);
    v4 = *((_QWORD *)Context + 234);
    if ( (*(_DWORD *)(v4 + 148) & 1) != 0 )
    {
      if ( (byte_1401784B6 & 4) != 0 )
      {
        McTemplateK0zjquuujssstq_EtwWriteTransfer(
          (__int64)(Context + 177),
          (__int64)(Context + 168),
          (__int64)(Context + 2104),
          *(const wchar_t **)(*((_QWORD *)Context + 3) + 4784LL),
          *((_QWORD *)Context + 3) + 5128LL,
          *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
          Context[104],
          Context[105],
          Context[106],
          (__int64)(Context + 2104),
          Context + 168,
          Context + 177,
          Context + 242,
          *(_DWORD *)(v4 + 144) == 0,
          *(_DWORD *)(v4 + 144));
      }
      v5 = Context + 1872;
      *((_DWORD *)*v3 + 37) &= ~1u;
      v6 = *((_QWORD *)Context + 3);
      if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
      {
        PoFxIdleComponent(**v3, 0, 0);
        ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
      }
      if ( *(_QWORD *)(v6 + 5024) )
      {
        RaidAdapterPoFxIdleComponent(v6, 0, 0);
      }
      if ( *(_DWORD *)(*(_QWORD *)v5 + 144LL) )
      {
        RaidUnitMaintenanceTime((__int64)Context);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v5 + 136LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
  }
}
