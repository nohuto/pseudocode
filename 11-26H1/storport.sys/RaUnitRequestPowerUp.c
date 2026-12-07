/*
 * XREFs of RaUnitRequestPowerUp
 * Callers:
 *     RaAcquirePowerRefWorkRoutine
 *     RaidStartIoPacket
 *     RaidUnitPendingDpcRoutine
 * Callees:
 *     RaidPauseUnitQueue
 *     RaidResumeUnitQueue
 *     WPP_SF_
 */

__int64 __fastcall RaUnitRequestPowerUp(__int64 a1)
{
  unsigned __int32 v2; // esi
  __int32 v3; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = -1073741823;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
  v3 = 1;
  if ( *(_DWORD *)(a1 + 548) == 1 || *(char *)(a1 + 504) < 0 || *(_BYTE *)(a1 + 556) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    RaidPauseUnitQueue(a1);
    v2 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 8), 2u, (POWER_STATE)1, 0LL, 0LL, 0LL);
    if ( v2 == 259 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x40u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids);
      }
      *(_BYTE *)(a1 + 504) |= 0x80u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v3 = 0;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids);
      }
      RaidResumeUnitQueue(a1);
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 1888), v3);
  }
  return v2;
}
