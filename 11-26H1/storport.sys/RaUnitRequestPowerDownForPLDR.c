/*
 * XREFs of RaUnitRequestPowerDownForPLDR
 * Callers:
 *     RaidRequestDIrpForAssociatedUnits
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaUnitRequestPowerDownForPLDR(PVOID Context)
{
  __int32 v1; // edi
  unsigned __int32 v3; // esi
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = -1073741823;
  if ( _interlockedbittestandset((volatile signed __int32 *)Context + 128, 6u) == 1 )
  {
    result = 3221226614LL;
    **(_DWORD **)(*((_QWORD *)Context + 3) + 6208LL) |= 4u;
    return result;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  if ( *((_DWORD *)Context + 137) == 4 || (*((_BYTE *)Context + 505) & 1) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v3 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           2u,
           (POWER_STATE)4,
           RaidUnitSetDevicePowerCompletionRoutineForPLDR,
           Context,
           0LL);
    if ( v3 == 259 )
    {
      *((_BYTE *)Context + 505) |= 1u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x47u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids);
      }
      v1 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    _InterlockedExchange((volatile __int32 *)Context + 473, v1);
    if ( v3 == 259 )
    {
      return v3;
    }
  }
  _interlockedbittestandreset((volatile signed __int32 *)Context + 128, 6u);
  return v3;
}
