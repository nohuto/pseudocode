/*
 * XREFs of CcSetLogHandleForFileEx
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

void __fastcall CcSetLogHandleForFileEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID Object)
{
  __int64 v5; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KLOCK_ENTRY *v12; // rdx
  struct _KLOCK_ENTRY *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  bool v20; // zf
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  _KLOCK_QUEUE_HANDLE v38; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+B0h] [rbp-50h]
  __int128 v46; // [rsp+C0h] [rbp-40h]
  __int128 v47; // [rsp+D0h] [rbp-30h]
  __int128 v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 40);
  memset(&v38, 0, sizeof(v38));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_QWORD *)(v5 + 8);
  if ( !*(_DWORD *)(v9 + 4) )
  {
    KeBugCheckEx(0x34u, 0x22FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(v9 + 152) & 0x2000000) != 0 )
  {
    KeBugCheckEx(0x34u, 0x23EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v10 = *(_QWORD **)(v9 + 536);
  v38.LockQueue.Lock = &CcMasterLock;
  v38.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v38.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v12 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v38);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&v38, v12);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v38, (volatile __int64 *)&CcMasterLock);
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = v10 + 96;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v13 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v10 + 96, (__int64)&LockHandle);
    if ( v13 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v10 + 96);
  }
  if ( *(_QWORD *)(v9 + 248) )
  {
    v18 = *(_QWORD *)(v9 + 120);
    if ( *(_QWORD *)(v18 + 8) != v9 + 120 )
    {
      goto LABEL_17;
    }
    v19 = *(_QWORD **)(v9 + 128);
    if ( *v19 != v9 + 120 )
    {
      goto LABEL_17;
    }
    v20 = CcEnablePerVolumeLazyWriter == 0;
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    if ( !v20 )
    {
      v21 = *(_QWORD *)(v9 + 584);
      if ( *(_QWORD *)(v21 + 8) != v9 + 584 )
      {
        goto LABEL_17;
      }
      v22 = *(_QWORD **)(v9 + 592);
      if ( *v22 != v9 + 584 )
      {
        goto LABEL_17;
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
    }
  }
  if ( !a2 )
  {
    *(_DWORD *)(v9 + 152) &= ~0x1000000u;
    *(_QWORD *)(v9 + 248) = 0LL;
    goto LABEL_29;
  }
  v14 = (_QWORD *)(v9 + 120);
  if ( !*(_DWORD *)(v9 + 112) )
  {
    v15 = (_QWORD *)v10[83];
    if ( (_QWORD *)*v15 != v10 + 82 )
    {
      goto LABEL_17;
    }
    v20 = CcEnablePerVolumeLazyWriter == 0;
    *v14 = v10 + 82;
    *(_QWORD *)(v9 + 128) = v15;
    *v15 = v14;
    v10[83] = v14;
    if ( v20 )
    {
      goto LABEL_24;
    }
    v26 = *(_QWORD *)(v9 + 600);
    v27 = *(_QWORD **)(v26 + 632);
    if ( *v27 == v26 + 624 )
    {
      *(_QWORD *)(v9 + 592) = v27;
      *(_QWORD *)(v9 + 584) = v26 + 624;
      *v27 = v9 + 584;
      *(_QWORD *)(v26 + 632) = v9 + 584;
      goto LABEL_24;
    }
LABEL_17:
    __fastfail(3u);
  }
  v23 = (_QWORD *)v10[91];
  if ( (_QWORD *)*v23 != v10 + 90 )
  {
    goto LABEL_17;
  }
  v20 = CcEnablePerVolumeLazyWriter == 0;
  *v14 = v10 + 90;
  *(_QWORD *)(v9 + 128) = v23;
  *v23 = v14;
  v10[91] = v14;
  if ( !v20 )
  {
    v24 = *(_QWORD *)(v9 + 600);
    v25 = *(_QWORD **)(v24 + 696);
    if ( *v25 != v24 + 688 )
    {
      goto LABEL_17;
    }
    *(_QWORD *)(v9 + 592) = v25;
    *(_QWORD *)(v9 + 584) = v24 + 688;
    *v25 = v9 + 584;
    *(_QWORD *)(v24 + 696) = v9 + 584;
  }
LABEL_24:
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 512) + 48LL) )
  {
    memset_0(&v40, 0, 0x98uLL);
    *(_QWORD *)&v41 = a4;
    *((_QWORD *)&v40 + 1) = a3;
    *(_QWORD *)&v40 = a2;
    *((_QWORD *)&v48 + 1) = -1LL;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'tlfD');
      *((_QWORD *)&v47 + 1) = Object;
    }
    v28 = *(_QWORD *)(v9 + 512);
    v29 = v41;
    v30 = v49;
    *(_OWORD *)(v28 + 48) = v40;
    v31 = v42;
    *(_OWORD *)(v28 + 64) = v29;
    v32 = v43;
    *(_OWORD *)(v28 + 80) = v31;
    v33 = v44;
    *(_OWORD *)(v28 + 96) = v32;
    v34 = v45;
    *(_OWORD *)(v28 + 112) = v33;
    v35 = v46;
    *(_OWORD *)(v28 + 128) = v34;
    v36 = v47;
    *(_OWORD *)(v28 + 144) = v35;
    v37 = v48;
    *(_OWORD *)(v28 + 160) = v36;
    *(_OWORD *)(v28 + 176) = v37;
    *(_QWORD *)(v28 + 192) = v30;
  }
  v16 = *(_QWORD *)(v9 + 512);
  *(_QWORD *)(v9 + 248) = v16 + 48;
  if ( (*(_DWORD *)(v9 + 152) & 0x1000000) == 0 )
  {
    v17 = *(unsigned int *)(v9 + 112);
    if ( (_DWORD)v17 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v16 + 72), v17);
    }
  }
  *(_DWORD *)(v9 + 152) |= 0x1000000u;
LABEL_29:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v38);
}
