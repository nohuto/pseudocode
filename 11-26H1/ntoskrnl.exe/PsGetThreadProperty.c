/*
 * XREFs of PsGetThreadProperty
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObfReferenceObjectWithTag
 */

PVOID __stdcall PsGetThreadProperty(PETHREAD Thread, ULONG_PTR Key, ULONG Flags)
{
  char v3; // r15
  volatile signed __int32 *v6; // rbx
  PVOID *p_SparePtr; // r14
  unsigned __int8 CurrentIrql; // bp
  PVOID *v9; // rax
  PVOID *v10; // rsi
  PVOID result; // rax
  struct _LIST_ENTRY *Blink; // rbx
  struct _LIST_ENTRY **p_Blink; // r14
  volatile signed __int32 *v14; // rbp
  unsigned __int8 v15; // si
  struct _LIST_ENTRY *v16; // rax
  struct _LIST_ENTRY *v17; // rdi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = Flags;
  if ( (Flags & 0xFFFFFFFE) != 0
    || Thread == KeGetCurrentPrcb()->IdleThread
    || KeGetCurrentIrql() < 2u
    && (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ LOBYTE(Thread[-1].Padding[2]) ^ ((unsigned __int16)((_WORD)Thread - 48) >> 8))] != PsThreadType
    || Thread == KeGetCurrentThread() && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    return 0LL;
  }
  v6 = (volatile signed __int32 *)&Thread[1].WaitBlockFill11[104];
  p_SparePtr = &Thread[1].WaitBlock[1].SparePtr;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v6, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Thread[1].WaitBlockFill11[104]);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Thread[1].WaitBlockFill11[104]);
  }
  v9 = (PVOID *)*p_SparePtr;
  v10 = 0LL;
  while ( v9 != p_SparePtr )
  {
    if ( v9[2] == (PVOID)Key )
    {
      v10 = v9;
      if ( v9 )
      {
        ObfReferenceObjectWithTag(v9[3], 'rPsP');
      }
      break;
    }
    v9 = (PVOID *)*v9;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Thread[1].WaitBlock[2].WaitListEntry.Blink, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v10 )
  {
    return v10[3];
  }
  result = 0LL;
  if ( (v3 & 1) == 0 )
  {
    Blink = Thread[1].WaitBlock[3].WaitListEntry.Blink;
    if ( Blink == (struct _LIST_ENTRY *)-3LL )
    {
      Blink = (struct _LIST_ENTRY *)Thread->Process[1].Padding[3];
    }
    if ( Blink )
    {
      if ( KeGetCurrentIrql() >= 2u
        || (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ LOBYTE(Blink[-2].Blink) ^ ((unsigned __int16)((_WORD)Blink - 48) >> 8))] == PsJobType )
      {
        while ( 1 )
        {
          p_Blink = &Blink[94].Blink;
          v14 = (volatile signed __int32 *)&Blink[95].Blink;
          v15 = KeGetCurrentIrql();
          if ( v15 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v15, 2);
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            if ( _interlockedbittestandset64(v14, 0LL) )
            {
              KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Blink[95].Blink);
            }
          }
          else
          {
            KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Blink[95].Blink);
          }
          v16 = *p_Blink;
          v17 = 0LL;
          while ( v16 != (struct _LIST_ENTRY *)p_Blink )
          {
            if ( v16[1].Flink == (struct _LIST_ENTRY *)Key )
            {
              v17 = v16;
              if ( v16 )
              {
                ObfReferenceObjectWithTag(v16[1].Blink, 'rPsP');
              }
              break;
            }
            v16 = v16->Flink;
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd64((volatile signed __int64 *)v14, 0LL);
          }
          else
          {
            KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Blink[95].Blink, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
          }
          __writecr8(v15);
          if ( v17 )
          {
            return v17[1].Blink;
          }
          Blink = Blink[81].Blink;
          if ( !Blink )
          {
            return 0LL;
          }
        }
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}
