/*
 * XREFs of NvmeNamespacePreProcessSetDevicePowerIrp
 * Callers:
 *     NvmeNamespaceSetPowerIrp
 * Callees:
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline
 *     NvmeNamespaceAcquireRemoveLock
 */

__int64 __fastcall NvmeNamespacePreProcessSetDevicePowerIrp(_SLIST_ENTRY *a1, __int64 a2, char a3)
{
  _SLIST_ENTRY *Next; // rdi
  _SLIST_ENTRY *v6; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _SLIST_ENTRY *v8; // rdx
  int Next_high; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Next = a1[1].Next[8].Next;
  if ( a3 )
  {
    v6 = Next[10].Next;
    if ( LOBYTE(v6->Next) == 1
      && ((__int64)v6[11].Next & 0x100) == 0
      && !_InterlockedCompareExchange((volatile signed __int32 *)&a1[8].Next[6], 1, 0) )
    {
      PoFxActivateComponent(**((POHANDLE **)&Next[10].Next->Next + 1), 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Next[10].Next[7].Next + 1, &LockHandle);
    IsEnabledDeviceUsageNoInline = Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline();
    v8 = Next[10].Next;
    Next_high = HIDWORD(v8[4].Next);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( Next_high > 1 || (*((_DWORD *)&v8[4].Next + 3) & 4) != 0 )
      {
        goto LABEL_9;
      }
    }
    else if ( Next_high > 1 )
    {
LABEL_9:
      BYTE2(a1[8].Next[3].Next) |= 2u;
      *((_QWORD *)&a1[8].Next[3].Next + 1) = a2;
      NvmeNamespaceAcquireRemoveLock((__int64)a1, a2);
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[10].Next[6], a1 + 9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 259LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
