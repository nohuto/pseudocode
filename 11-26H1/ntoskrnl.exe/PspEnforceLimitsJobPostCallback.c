/*
 * XREFs of PspEnforceLimitsJobPostCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObject
 *     PspAddAccountingValues
 *     PspGetEffectiveNoWakeCharge
 *     PspLockJobExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspRateControlLimitFlag
 *     PspRemoveProcessFromJobChain
 *     PspSendJobNotification
 *     PspSendNoWakeChargeLimitNotification
 *     PspSendReliableJobNotification
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspUnlockJobExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobShared
 */

__int64 __fastcall PspEnforceLimitsJobPostCallback(PRKEVENT Event, __int64 a2)
{
  __int64 v2; // r14
  struct _KTHREAD *CurrentThread; // rdi
  struct _LIST_ENTRY *Blink; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  struct _LIST_ENTRY *Flink; // r15
  struct _LIST_ENTRY *v10; // r12
  struct _LIST_ENTRY *v11; // r13
  __int128 v12; // xmm0
  int v13; // eax
  int v15; // esi
  __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned __int32 v20; // r8d
  __int64 v21; // rcx
  LIST_ENTRY *p_WaitListHead; // rsi
  struct _LIST_ENTRY *v23; // rcx
  void *v25; // r9
  struct _LIST_ENTRY *v26; // r9
  struct _LIST_ENTRY *v27; // rcx
  struct _LIST_ENTRY *v28; // r8
  int v29; // eax
  struct _LIST_ENTRY *v30; // rcx
  struct _LIST_ENTRY *v31; // rax
  struct _LIST_ENTRY *v32; // r8
  struct _KPROCESS *v33; // rcx
  int i; // edx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  struct _LIST_ENTRY *v39; // [rsp+30h] [rbp-D0h]
  __int128 v40; // [rsp+40h] [rbp-C0h] BYREF
  __m256i v41; // [rsp+50h] [rbp-B0h]
  __int128 v42; // [rsp+70h] [rbp-90h]
  _QWORD v43[4]; // [rsp+80h] [rbp-80h] BYREF
  LIST_ENTRY WaitListHead; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v46[18]; // [rsp+110h] [rbp+10h] BYREF
  int Blink_high; // [rsp+1C0h] [rbp+C0h]
  struct _LIST_ENTRY *v49; // [rsp+1C8h] [rbp+C8h]

  v2 = a2;
  v38 = 0LL;
  v37 = 0LL;
  memset_0(v46, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v46);
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  ExAcquireFastResourceShared((__int64 *)&Event[2].Header.WaitListHead, (ULONG_PTR)v46, 1);
  Blink = Event[50].Header.WaitListHead.Blink;
  if ( Blink )
  {
    v6 = *(_OWORD *)&Blink[1].Blink;
    v40 = *(_OWORD *)&Blink->Blink;
    v7 = *(_OWORD *)&Blink[2].Blink;
    *(_OWORD *)v41.m256i_i8 = v6;
    v8 = *(_OWORD *)&Blink[3].Blink;
    *(_OWORD *)&v41.m256i_u64[2] = v7;
    v42 = v8;
  }
  else
  {
    memset_0(&v40, 0, 0x40uLL);
  }
  Flink = Event[25].Header.WaitListHead.Flink;
  v10 = Event[25].Header.WaitListHead.Blink;
  v11 = Event[6].Header.WaitListHead.Blink;
  WaitListHead = Event[56].Header.WaitListHead;
  v12 = *(_OWORD *)&Event[59].Header.Lock;
  v39 = Event[7].Header.WaitListHead.Blink;
  Blink_high = HIDWORD(Event[22].Header.WaitListHead.Blink);
  v13 = (int)Event[10].Header.WaitListHead.Blink;
  v45 = v12;
  if ( (v13 & 4) != 0 )
  {
    v49 = Event[9].Header.WaitListHead.Blink;
  }
  else
  {
    v49 = 0LL;
  }
  PspGetEffectiveNoWakeCharge((__int64)Event, &v38, &v37);
  ExReleaseFastResourceShared((ULONG_PTR)&Event[2].Header.WaitListHead, (ULONG_PTR)v46);
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  v15 = 0;
  if ( (_QWORD)v40 && (unsigned __int64)((unsigned __int64)Flink + v45) > (unsigned __int64)v40 )
  {
    v15 = 0x10000;
  }
  if ( *((_QWORD *)&v40 + 1) && (unsigned __int64)v10 + *((_QWORD *)&v45 + 1) > *((_QWORD *)&v40 + 1) )
  {
    v15 |= 0x20000u;
  }
  v16 = v41.m256i_i64[0];
  if ( v41.m256i_i64[0] && (unsigned __int64)v11 + (unsigned __int64)WaitListHead.Blink > v41.m256i_i64[0] )
  {
    v15 |= 4u;
  }
  v17 = v41.m256i_i64[2];
  v18 = v41.m256i_i64[1];
  if ( *(_OWORD *)&v41.m256i_u64[1] != 0LL )
  {
    PspLockJobMemoryLimitsShared((__int64)Event, (__int64)CurrentThread);
    v26 = Event[50].Header.WaitListHead.Blink;
    v27 = v26[2].Blink;
    v28 = (struct _LIST_ENTRY *)((char *)Event[50].Header.WaitListHead.Flink
                               + (unsigned __int64)Event[65].Header.WaitListHead.Flink);
    if ( ((__int64)v26->Flink & 0x200000) == 0 )
    {
      v28 = Event[50].Header.WaitListHead.Flink;
    }
    v29 = 0;
    if ( v27 && v28 > v27 )
    {
      v29 = 512;
    }
    v30 = v26[2].Flink;
    if ( v30 && v28 < v30 )
    {
      v29 |= 0x8000u;
    }
    v15 |= v29;
    PspUnlockJobMemoryLimitsShared((__int64)Event, (__int64)CurrentThread);
  }
  v19 = 0LL;
  do
  {
    v20 = v41.m256i_u32[v19 + 6];
    if ( v20 && *(_DWORD *)(v2 + 4 * v19 + 40) == *((_DWORD *)&v42 + v19 + 1) && *(_DWORD *)(v2 + 4 * v19 + 52) >= v20 )
    {
      v15 |= PspRateControlLimitFlag(v19);
    }
    v19 = (unsigned int)(v19 + 1);
  }
  while ( (int)v19 < 3 );
  if ( v15 )
  {
    PspLockJobExclusive((__int64)Event, (__int64)CurrentThread);
    v31 = Event[50].Header.WaitListHead.Blink;
    if ( v31 )
    {
      HIDWORD(v31->Flink) |= v15;
      v32 = Event[50].Header.WaitListHead.Blink;
      if ( (v15 & 0x10000) != 0 )
      {
        v32[4].Blink = (struct _LIST_ENTRY *)v40;
      }
      if ( (v15 & 0x20000) != 0 )
      {
        v32[5].Flink = (struct _LIST_ENTRY *)*((_QWORD *)&v40 + 1);
      }
      if ( (v15 & 4) != 0 )
      {
        v32[5].Blink = (struct _LIST_ENTRY *)v16;
      }
      if ( (v15 & 0x200) != 0 )
      {
        v32[6].Blink = (struct _LIST_ENTRY *)v17;
      }
      if ( (v15 & 0x8000) != 0 )
      {
        v32[6].Flink = (struct _LIST_ENTRY *)v18;
      }
      for ( i = 0; i < 3; i = v35 + 1 )
      {
        if ( ((unsigned int)PspRateControlLimitFlag(i) & v15) != 0 )
        {
          *(_DWORD *)(v36 + 4 * v35 + 112) = v41.m256i_i32[v35 + 6];
          *(_DWORD *)(v36 + 4 * v35 + 124) = *((_DWORD *)&v42 + v35 + 1);
        }
      }
      v2 = a2;
    }
    if ( *(_QWORD *)&Event[23].Header.Lock
      && (Event[46].Header.LockNV & 0x800) != 0
      && ((__int64)Event[64].Header.WaitListHead.Blink & 4) == 0 )
    {
      PspSendReliableJobNotification((__int64)Event, 0xBuLL);
    }
    PspUnlockJobExclusive((__int64)Event, (__int64)CurrentThread);
  }
  v21 = *(_QWORD *)(v2 + 24);
  if ( v21 )
  {
    if ( (*(_DWORD *)(v21 + 496) & 1) == 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v21 + 496), 0xFFFFFFDF);
      v33 = *(struct _KPROCESS **)(v2 + 24);
      v43[0] = *(_QWORD *)(v2 + 8);
      v43[1] = 2LL;
      v43[2] = v33[1].Header.WaitListHead.Flink;
      PspRemoveProcessFromJobChain(v33, v43, 0xEu, 0xC0000044);
    }
    ObfDereferenceObject(*(PVOID *)(v2 + 24));
  }
  if ( v49 && (struct _LIST_ENTRY *)((char *)v39 + (unsigned __int64)WaitListHead.Blink) > v49 )
  {
    if ( Blink_high )
    {
      if ( Blink_high == 1 )
      {
        PspLockJobShared((__int64)Event, (__int64)CurrentThread, (ULONG_PTR)v46);
        if ( *(_QWORD *)&Event[23].Header.Lock && (Event[46].Header.LockNV & 2) != 0 )
        {
          if ( (int)PspSendJobNotification((__int64)Event, 1LL, 0LL, 0) >= 0 )
          {
            LODWORD(Event[10].Header.WaitListHead.Blink) &= ~4u;
            Event[9].Header.WaitListHead.Blink = 0LL;
          }
          PspUnlockJobShared((__int64)Event, (__int64)CurrentThread, (ULONG_PTR)v46);
        }
        else
        {
          PspUnlockJobShared((__int64)Event, (__int64)CurrentThread, (ULONG_PTR)v46);
          PspTerminateAllProcessesInJobHierarchy(Event, -1073741756, 1);
        }
      }
    }
    else if ( PspTerminateAllProcessesInJobHierarchy(Event, -1073741756, 1) )
    {
      PspLockJobExclusive((__int64)Event, (__int64)CurrentThread);
      if ( !Event[9].Header.LockNV && *(_QWORD *)&Event[23].Header.Lock && (Event[46].Header.LockNV & 2) != 0 )
      {
        PspSendJobNotification((__int64)Event, 1LL, 0LL, 0);
      }
      PspUnlockJobExclusive((__int64)Event, (__int64)CurrentThread);
    }
  }
  *(_QWORD *)(v2 + 32) += v37;
  if ( !*(_BYTE *)(v2 + 64) )
  {
    if ( *(_QWORD *)(v2 + 32) >= (unsigned __int64)(unsigned int)PspSystemNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(0LL);
      *(_BYTE *)(v2 + 64) = 1;
    }
    else if ( v38 >= (unsigned int)PspJobNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(Event);
    }
  }
  p_WaitListHead = &Event[54].Header.WaitListHead;
  v23 = Event[54].Header.WaitListHead.Flink;
  if ( !v23 || Event == *(PRKEVENT *)(v2 + 16) )
  {
    PspLockJobExclusive((__int64)Event, (__int64)CurrentThread);
    memset_0(&Event[56].Header.WaitListHead, 0, 0x68uLL);
  }
  else
  {
    PspLockJobExclusive((__int64)v23, (__int64)CurrentThread);
    PspLockJobExclusive((__int64)Event, (__int64)CurrentThread);
    PspAddAccountingValues(&p_WaitListHead->Flink[84].Blink, &Event[56].Header.WaitListHead.Flink);
    memset_0(v25, 0, 0x68uLL);
    PspUnlockJobExclusive((__int64)Event, (__int64)CurrentThread);
    Event = (PRKEVENT)p_WaitListHead->Flink;
  }
  PspUnlockJobExclusive((__int64)Event, (__int64)CurrentThread);
  return 0LL;
}
