/*
 * XREFs of MiProtoFaultApplyPrivateFixups
 * Callers:
 *     MiCompleteProtoPteFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocateCloneAddress
 *     MiLockAndDecrementShareCount
 *     MiMakeTransitionPteValid
 *     MiOffsetToProtos
 *     MiPrivateFixup
 *     MiSystemImageHasPrivateFixups
 */

__int64 __fastcall MiProtoFaultApplyPrivateFixups(__int64 a1)
{
  ULONG_PTR v1; // r13
  unsigned __int64 *v2; // r12
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  _DWORD *v6; // r15
  _DWORD *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _KPROCESS *v10; // r9
  struct _LIST_ENTRY *Flink; // rbx
  unsigned __int64 v12; // r8
  int v13; // ecx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  unsigned __int64 i; // rdi
  __int64 *v17; // rax
  unsigned __int64 v18; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rcx
  unsigned __int64 HasPrivateFixups; // rax
  _SLIST_ENTRY *v23; // rdx
  int v24; // ecx
  unsigned int *v25; // rax
  int v26; // ebx
  unsigned __int64 TransitionPteValid; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v31; // [rsp+70h] [rbp+8h] BYREF
  _SLIST_ENTRY *v32; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int64 **)a1;
  v32 = 0LL;
  v31 = 0LL;
  v4 = *v2;
  if ( *(__int64 *)(v1 + 8) > 0 && (*(_QWORD *)(v1 + 40) & 0x10000000000LL) == 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 >= 0xFFFF800000000000uLL )
  {
    if ( !v5 || (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
    {
      HasPrivateFixups = MiSystemImageHasPrivateFixups(*v2, (unsigned int **)&v32, &v31);
      if ( HasPrivateFixups )
      {
        v18 = v31;
        v6 = (_DWORD *)(a1 + 64);
        v23 = v32;
        LOBYTE(v24) = 1;
        goto LABEL_58;
      }
    }
    return 0LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
    {
      *(_DWORD *)(a1 + 64) |= 4u;
    }
    v6 = (_DWORD *)(a1 + 64);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 64) |= 4u;
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( *(_QWORD *)(Process + 640) && MiLocateCloneAddress(Process, *(_QWORD *)(v1 + 8) | 0x8000000000000000uLL) )
    {
      *v6 &= ~4u;
    }
  }
  if ( (*v6 & 4) == 0 )
  {
    return 0LL;
  }
  v31 = 0LL;
  if ( !KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[28] )
  {
    return 0LL;
  }
  v7 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v7);
    v8 = *v7 & 0x7FFFFFFF;
    while ( 1 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(v7, v8 + 1, v8);
      if ( v9 == v8 )
      {
        break;
      }
      if ( v8 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v7, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v7, 0xFFu);
  }
  v10 = KeGetCurrentThread()->ApcState.Process;
  Flink = v10[3].Header.WaitListHead.Flink;
  if ( Flink )
  {
    v12 = v4 >> 12;
    if ( v4 >> 12 < (LODWORD(Flink[1].Blink) | ((unsigned __int64)LOBYTE(Flink[2].Flink) << 32))
      || v12 > (HIDWORD(Flink[1].Blink) | ((unsigned __int64)BYTE1(Flink[2].Flink) << 32)) )
    {
      Flink = *(struct _LIST_ENTRY **)&v10[3].Header.Lock;
      if ( !Flink )
      {
        goto LABEL_21;
      }
      do
      {
        if ( v12 > (HIDWORD(Flink[1].Blink) | ((unsigned __int64)BYTE1(Flink[2].Flink) << 32)) )
        {
          Flink = Flink->Blink;
        }
        else
        {
          if ( v12 >= (LODWORD(Flink[1].Blink) | ((unsigned __int64)LOBYTE(Flink[2].Flink) << 32)) )
          {
            break;
          }
          Flink = Flink->Flink;
        }
      }
      while ( Flink );
      if ( Flink )
      {
        v10[3].Header.WaitListHead.Flink = Flink;
      }
      else
      {
LABEL_21:
        Flink = 0LL;
      }
    }
  }
  else
  {
    Flink = 0LL;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1);
  if ( !Flink )
  {
    return 0LL;
  }
  v13 = (int)Flink[3].Flink;
  if ( (v13 & 0x80000) != 0 || (v13 & 0x1C) != 8 || (v13 & 0x100000) == 0 )
  {
    return 0LL;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&Flink[4]);
    v14 = (__int64)Flink[4].Flink & 0x7FFFFFFF;
    while ( 1 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)&Flink[4], v14 + 1, v14);
      if ( v15 == v14 )
      {
        break;
      }
      if ( v14 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)&Flink[4], 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&Flink[4], 0xFFu);
  }
  for ( i = (unsigned __int64)Flink[3].Blink & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
  {
    if ( (*(_WORD *)(i + 8) & 0x400) != 0 )
    {
      break;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&Flink[4], 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&Flink[4]);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)&Flink[4], retaddr);
  }
  v17 = (__int64 *)Flink[5].Flink;
  v18 = (v4 >> 12)
      + (((__int64)Flink[5].Blink - *(_QWORD *)(*v17 + 136)) >> 3)
      - (LODWORD(Flink[1].Blink) | ((unsigned __int64)LOBYTE(Flink[2].Flink) << 32));
  if ( !_bittest64(*(const signed __int64 **)(i + 32), v18) )
  {
    return 0LL;
  }
  v25 = MiOffsetToProtos(*v17, v18 << 12, &v31);
  v24 = *(_DWORD *)(i + 40);
  v23 = (_SLIST_ENTRY *)v25;
  HasPrivateFixups = *(_QWORD *)(i + 48);
LABEL_58:
  *v6 |= 2u;
  *(_QWORD *)(a1 + 8) = v23;
  v26 = MiPrivateFixup((__int64)v2, v23, v18, v1, HasPrivateFixups, v24);
  MiLockAndDecrementShareCount(v1, 2);
  if ( v26 == 297 || v26 == -1073741670 )
  {
    MiLockAndDecrementShareCount(*(_QWORD *)(a1 + 40), 2);
    if ( v26 == 297 )
    {
      return (unsigned int)-1073740748;
    }
  }
  else if ( v26 >= 0 )
  {
    TransitionPteValid = MiMakeTransitionPteValid(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)(a1 + 56) = TransitionPteValid;
    v28 = (TransitionPteValid >> 12) & 0xFFFFFFFFFFLL;
    v29 = 48 * v28 - 0x220000000000LL;
    if ( v4 >= 0xFFFF800000000000uLL && (*(_DWORD *)(v29 + 32) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a1 + 48) |= 2u;
    }
    *v6 &= ~1u;
    *(_QWORD *)(a1 + 32) = v29;
    *(_QWORD *)(a1 + 24) = v28;
    *(_DWORD *)(a1 + 52) = 0;
    return 0LL;
  }
  return (unsigned int)v26;
}
