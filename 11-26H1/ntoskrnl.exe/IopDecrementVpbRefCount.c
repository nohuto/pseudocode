/*
 * XREFs of IopDecrementVpbRefCount
 * Callers:
 *     IopDeleteFile
 *     IoVerifyVolume
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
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

__int64 __fastcall IopDecrementVpbRefCount(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v5; // rcx
  volatile __int64 *v6; // rdx
  struct _KLOCK_ENTRY *v7; // rax
  unsigned int v8; // esi
  volatile signed __int64 **v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  bool v13; // bp
  unsigned __int64 v14; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  signed __int32 v24[8]; // [rsp+0h] [rbp-158h] BYREF
  __int64 v25; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v26[33]; // [rsp+28h] [rbp-130h] BYREF
  __int64 retaddr; // [rsp+158h] [rbp+0h]

  if ( !a2 )
  {
    return (unsigned int)--*(_DWORD *)(a1 + 28);
  }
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
  v5 = (__int64)ArbitraryUserPointer + 144;
  v6 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 19);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v6, v5);
    if ( v7 )
    {
      KxWaitForLockOwnerShip(v5, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v5, v6);
  }
  v8 = --*(_DWORD *)(a1 + 28);
  v9 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v9, retaddr);
    goto LABEL_16;
  }
  _m_prefetchw(v9);
  v10 = (__int64)*v9;
  if ( !*v9 )
  {
    if ( v9 == (volatile signed __int64 **)_InterlockedCompareExchange64(v9[1], 0LL, (signed __int64)v9) )
    {
      goto LABEL_16;
    }
    v10 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)v9);
  }
  *v9 = 0LL;
  v11 = (__int64)v9[1];
  v12 = v10 + 8;
  if ( (((unsigned __int8)v11 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v10 + 8), v11)) & 4) != 0 )
  {
    _InterlockedOr(v24, 0);
    v13 = KeDisableInterrupts();
    memset_0(v26, 0, 0x100uLL);
    v14 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v12 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v14 )
    {
LABEL_15:
      if ( v13 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v18 = *SchedulerAssist;
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
          }
          while ( v19 != v18 );
          if ( (v18 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      goto LABEL_16;
    }
    v25 = 2097153LL;
    memset_0(v26, 0, 0x100uLL);
    while ( 1 )
    {
      v20 = *(_QWORD *)(v14 + 8);
      v21 = *(_QWORD *)(v14 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v14 + 24), 1) )
      {
        v22 = *(_QWORD *)(v20 + 200);
        v23 = *(unsigned __int8 *)(v20 + 208);
        if ( (unsigned __int16)v25 > (unsigned __int16)v23 )
        {
          goto LABEL_39;
        }
        if ( WORD1(v25) > (unsigned __int16)v23 )
        {
          break;
        }
      }
LABEL_32:
      v14 = v21;
      if ( !v21 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v25);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v25);
        }
        goto LABEL_15;
      }
    }
    LOWORD(v25) = v23 + 1;
LABEL_39:
    v26[v23] |= v22;
    goto LABEL_32;
  }
LABEL_16:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v8;
}
