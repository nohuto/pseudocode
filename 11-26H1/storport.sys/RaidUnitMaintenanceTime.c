/*
 * XREFs of RaidUnitMaintenanceTime
 * Callers:
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitPowerSettingCallback
 * Callees:
 *     McTemplateK0zjquuujsss_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponent
 */

void __fastcall RaidUnitMaintenanceTime(__int64 CallbackContext)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax

  if ( RaidUnitCheckAndAcquirePoFx(CallbackContext) )
  {
    v2 = *(_QWORD *)(CallbackContext + 1872);
    if ( (*(_DWORD *)(v2 + 32) & 0xD00) == 0x500 && !_interlockedbittestandset((volatile signed __int32 *)(v2 + 148), 0) )
    {
      v3 = *(_QWORD *)(CallbackContext + 1872);
      if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v3 + 136)) <= 864000000000LL )
      {
        *(_DWORD *)(v3 + 148) &= ~1u;
      }
      else
      {
        if ( !*(_QWORD *)(v3 + 128) )
        {
          v4 = *(_QWORD *)(CallbackContext + 1872);
          *(_QWORD *)(v4 + 128) = ExAllocateTimer(RaidUnitEndMaintenanceTime, (PVOID)CallbackContext, 0);
        }
        v5 = *(_QWORD *)(CallbackContext + 1872);
        if ( *(_QWORD *)(v5 + 128) )
        {
          if ( (byte_1401784B6 & 4) != 0 )
          {
            McTemplateK0zjquuujsss_EtwWriteTransfer(
              CallbackContext + 177,
              CallbackContext + 168,
              CallbackContext + 2104,
              *(const wchar_t **)(*(_QWORD *)(CallbackContext + 24) + 4784LL),
              *(_QWORD *)(CallbackContext + 24) + 5128LL,
              *(_DWORD *)(*(_QWORD *)(CallbackContext + 24) + 56LL),
              *(_BYTE *)(CallbackContext + 104),
              *(_BYTE *)(CallbackContext + 105),
              *(_BYTE *)(CallbackContext + 106),
              CallbackContext + 2104,
              (const char *)(CallbackContext + 168),
              (const char *)(CallbackContext + 177),
              (const char *)(CallbackContext + 242));
          }
          RaidUnitPoFxActivateComponent(CallbackContext, 0, 2u, 0LL);
          *(_DWORD *)(*(_QWORD *)(CallbackContext + 1872) + 144LL) = 0;
          ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(CallbackContext + 1872) + 128LL), -600000000LL, 0LL, 0LL);
        }
        else
        {
          *(_DWORD *)(v5 + 148) &= ~1u;
        }
      }
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(CallbackContext + 1864));
  }
}
