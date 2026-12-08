/*
 * XREFs of IopDecrementDeviceObjectRef
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectHandleCount
 *     IopDeleteFile
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     IoAddTriageDumpDataBlock
 *     IopCompleteUnloadOrDelete
 *     KeDisableInterrupts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall IopDecrementDeviceObjectRef(ULONG_PTR BugCheckParameter2, char a2, __int64 a3, SIZE_T a4)
{
  unsigned __int8 v4; // bp
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v9; // rcx
  volatile __int64 *v10; // rdx
  struct _KLOCK_ENTRY *v11; // rax
  unsigned __int8 v13; // si
  volatile signed __int64 **v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  bool v18; // bp
  unsigned __int64 v19; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  __int64 v30; // r8
  __int64 v31; // rcx
  signed __int32 v32[8]; // [rsp+0h] [rbp-178h] BYREF
  __int64 v33; // [rsp+30h] [rbp-148h] BYREF
  _QWORD v34[33]; // [rsp+38h] [rbp-140h] BYREF
  __int64 retaddr; // [rsp+178h] [rbp+0h]

  v4 = a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v9 = (__int64)ArbitraryUserPointer + 160;
  v10 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v10, v9);
    if ( v11 )
    {
      KxWaitForLockOwnerShip(v9, v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v9, v10);
  }
  if ( --*(_DWORD *)(BugCheckParameter2 + 4) < 0 )
  {
    v27 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v27 )
    {
      IoAddTriageDumpDataBlock(v27, (PVOID)0x150, a3, a4);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
        v28,
        v29);
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 4)
    && (a2 || (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL) & 7) != 0) )
  {
    return (unsigned __int8)IopCompleteUnloadOrDelete((_QWORD *)BugCheckParameter2, v4, CurrentIrql, a4);
  }
  v13 = 0;
  v14 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v14, retaddr);
    goto LABEL_17;
  }
  _m_prefetchw(v14);
  v15 = (__int64)*v14;
  if ( !*v14 )
  {
    if ( v14 == (volatile signed __int64 **)_InterlockedCompareExchange64(v14[1], 0LL, (signed __int64)v14) )
    {
      goto LABEL_17;
    }
    v15 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)v14);
  }
  *v14 = 0LL;
  v16 = (__int64)v14[1];
  v17 = v15 + 8;
  if ( (((unsigned __int8)v16 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v15 + 8), v16)) & 4) != 0 )
  {
    _InterlockedOr(v32, 0);
    v18 = KeDisableInterrupts();
    memset_0(v34, 0, 0x100uLL);
    v19 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v17 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v19 )
    {
LABEL_16:
      if ( v18 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v23 = *SchedulerAssist;
          do
          {
            v24 = v23;
            v23 = _InterlockedCompareExchange(SchedulerAssist, v23 & 0xFFDFFFFF, v23);
          }
          while ( v24 != v23 );
          if ( (v23 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      goto LABEL_17;
    }
    v33 = 2097153LL;
    memset_0(v34, 0, 0x100uLL);
    while ( 1 )
    {
      v25 = *(_QWORD *)(v19 + 8);
      v26 = *(_QWORD *)(v19 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v19 + 24), 1) )
      {
        v30 = *(_QWORD *)(v25 + 200);
        v31 = *(unsigned __int8 *)(v25 + 208);
        if ( (unsigned __int16)v33 > (unsigned __int16)v31 )
        {
          goto LABEL_46;
        }
        if ( WORD1(v33) > (unsigned __int16)v31 )
        {
          break;
        }
      }
LABEL_36:
      v19 = v26;
      if ( !v26 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v33);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v33);
        }
        goto LABEL_16;
      }
    }
    LOWORD(v33) = v31 + 1;
LABEL_46:
    v34[v31] |= v30;
    goto LABEL_36;
  }
LABEL_17:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v13;
}
