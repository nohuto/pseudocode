/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C005A770
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00A3500 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppGetNextSubInterface @ 0x1C0155AB4 (IppGetNextSubInterface.c)
 *     WPP_SF_DDs @ 0x1C0156DD4 (WPP_SF_DDs.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(unsigned int *a1)
{
  unsigned int v1; // edx
  unsigned int *v2; // r12
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  int ThreadObjectCompartmentId; // esi
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r13
  __int64 v10; // rsi
  KIRQL v11; // r14
  _QWORD *v12; // rdx
  _QWORD *v13; // rbx
  _QWORD **v14; // r15
  KIRQL v15; // r12
  _QWORD *v16; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // r14
  volatile signed __int32 *NextInterfaceOnCompartment; // r15
  volatile signed __int32 **v19; // r14
  KIRQL v20; // r12
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // rbx
  KIRQL v23; // r12
  _QWORD *v24; // rsi
  _DWORD *v25; // rcx
  _DWORD *v26; // rdi
  int v27; // r12d
  int v28; // esi
  __int64 v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  int v32; // edx
  int v33; // r8d
  __int64 v34; // r15
  __int64 v35; // r13
  int v36; // ebx
  int v37; // esi
  __int64 v38; // rax
  int v39; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  volatile signed __int32 *v44; // [rsp+40h] [rbp-C0h]
  int v45; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h]
  _QWORD v48[7]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v50[5]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v51[5]; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v57[8]; // [rsp+160h] [rbp+60h] BYREF

  v1 = a1[8];
  v2 = a1;
  v3 = (_QWORD *)*((_QWORD *)a1 + 2);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( v1 != 2 )
  {
    if ( !v1 )
    {
      v24 = v3 + 1;
      SubInterfaceByLuid = IppFindSubInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v3, v3 + 1);
      goto LABEL_50;
    }
    if ( v1 != 1 )
      return 3221225485LL;
    memset(v3, 0, a1[6]);
  }
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v46, &v45);
  if ( v46 == -1 )
  {
    v24 = v3 + 1;
    SubInterfaceByLuid = (volatile signed __int32 *)IppGetNextSubInterface(v4, v3, v3 + 1);
  }
  else
  {
    ThreadObjectCompartmentId = v45;
    if ( !v45 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17928)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17936));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17928), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_QWORD **)(*(_QWORD *)(v4 + 17920)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17916) - 1)));
    v8 = *v7;
    if ( *v7 == v7 )
    {
LABEL_86:
      v9 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v9 = (__int64)(v8 - 3);
        if ( *((_DWORD *)v8 - 6) == ThreadObjectCompartmentId )
          break;
        v8 = (_QWORD *)*v8;
        if ( v8 == v7 )
          goto LABEL_86;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 16));
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17936));
    KeLowerIrql(v6);
    if ( !v9 )
      goto LABEL_80;
    v44 = 0LL;
    if ( !v3 )
      goto LABEL_30;
    v10 = *(_QWORD *)(v9 + 120);
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 17952));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 17944)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 17952));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 17944), &v52);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 17952));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v12 = *(_QWORD **)(v10 + 17960);
    if ( v12 == (_QWORD *)(v10 + 17960) )
    {
LABEL_17:
      v13 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v13 = v12 - 19;
        if ( *v3 == *(v12 - 17) )
          break;
        v12 = (_QWORD *)*v12;
        if ( v12 == (_QWORD *)(v10 + 17960) )
          goto LABEL_17;
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 17952));
    KeLowerIrql(v11);
    if ( !v13 )
      goto LABEL_30;
    v14 = (_QWORD **)(v13 + 44);
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v13 + 74);
    if ( !KeTestSpinLock(v13 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v13 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 36, &v53);
      _InterlockedIncrement((volatile signed __int32 *)v13 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
    }
    v16 = *v14;
    if ( *v14 == v14 )
      goto LABEL_26;
    while ( 1 )
    {
      SubInterfaceByLuid = (volatile signed __int32 *)(v16 - 8);
      if ( v3 == (_QWORD *)-8LL || memcmp((const void *)(SubInterfaceByLuid + 4), v3 + 1, 8uLL) > 0 )
        break;
      v16 = (_QWORD *)*v16;
      if ( v16 == v14 )
        goto LABEL_26;
    }
    if ( v16 == v14 )
    {
LABEL_26:
      SubInterfaceByLuid = 0LL;
    }
    else if ( v16 != (_QWORD *)64 )
    {
      _InterlockedIncrement(SubInterfaceByLuid + 1);
    }
    _InterlockedDecrement((volatile signed __int32 *)v13 + 74);
    KeLowerIrql(v15);
    v44 = SubInterfaceByLuid;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v13[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v13);
    if ( !SubInterfaceByLuid )
    {
LABEL_30:
      NextInterfaceOnCompartment = 0LL;
      v19 = (volatile signed __int32 **)(v9 + 144);
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 136));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v9 + 128)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 136));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 128), &v55);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 136));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
      }
      v21 = *v19;
      if ( *v19 != (volatile signed __int32 *)v19 )
      {
        while ( v3 && memcmp((const void *)(v21 - 38), v3, 8uLL) <= 0 )
        {
          v21 = *(volatile signed __int32 **)v21;
          if ( v21 == (volatile signed __int32 *)v19 )
            goto LABEL_38;
        }
        NextInterfaceOnCompartment = v21 - 42;
        _InterlockedIncrement(v21 - 6);
      }
LABEL_38:
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 136));
      KeLowerIrql(v20);
      if ( NextInterfaceOnCompartment )
      {
        while ( 1 )
        {
          v22 = NextInterfaceOnCompartment + 88;
          v49 = *((_QWORD *)NextInterfaceOnCompartment + 2);
          v23 = KfRaiseIrql(2u);
          _InterlockedIncrement(NextInterfaceOnCompartment + 74);
          if ( !KeTestSpinLock((PKSPIN_LOCK)NextInterfaceOnCompartment + 36) )
          {
            _InterlockedDecrement(NextInterfaceOnCompartment + 74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)NextInterfaceOnCompartment + 36, &v54);
            _InterlockedIncrement(NextInterfaceOnCompartment + 74);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
          }
          if ( (_QWORD *)*v22 == v22 )
          {
            SubInterfaceByLuid = 0LL;
          }
          else
          {
            SubInterfaceByLuid = (volatile signed __int32 *)(*v22 - 64LL);
            if ( *v22 != 64LL )
              _InterlockedIncrement(SubInterfaceByLuid + 1);
          }
          _InterlockedDecrement(NextInterfaceOnCompartment + 74);
          KeLowerIrql(v23);
          v44 = SubInterfaceByLuid;
          if ( _InterlockedExchangeAdd(NextInterfaceOnCompartment + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)NextInterfaceOnCompartment + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)NextInterfaceOnCompartment);
          if ( SubInterfaceByLuid )
            break;
          NextInterfaceOnCompartment = (volatile signed __int32 *)IppGetNextInterfaceOnCompartment(v9, &v49);
          if ( !NextInterfaceOnCompartment )
            goto LABEL_79;
        }
      }
      else
      {
LABEL_79:
        SubInterfaceByLuid = v44;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v9);
    v2 = a1;
    v24 = v3 + 1;
  }
LABEL_50:
  if ( !SubInterfaceByLuid )
  {
LABEL_80:
    if ( v2[8] )
      return 2147483674LL;
    else
      return 3221226021LL;
  }
  if ( v2[8] )
  {
    *v3 = *(_QWORD *)(*((_QWORD *)SubInterfaceByLuid + 1) + 16LL);
    *v24 = *((_QWORD *)SubInterfaceByLuid + 2);
  }
  v25 = (_DWORD *)*((_QWORD *)v2 + 5);
  if ( v25 )
    *v25 = *((_DWORD *)SubInterfaceByLuid + 21);
  v26 = (_DWORD *)*((_QWORD *)v2 + 7);
  if ( v26 )
  {
    v27 = 64;
    v28 = -1;
    memset(v26, 0, 0x40uLL);
    v29 = -1LL;
    *v26 = *((_DWORD *)SubInterfaceByLuid + 22);
    while ( 1 )
    {
      if ( v29 == -1 )
      {
        v28 = 0;
        v29 = 0LL;
      }
      else
      {
        ++v28;
        ++v29;
        if ( v28 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        {
          v47 = 0LL;
          memset(v48, 0, sizeof(v48));
          v34 = *((_QWORD *)SubInterfaceByLuid + 1);
          memset(v57, 0, sizeof(v57));
          v35 = *(_QWORD *)(*(_QWORD *)v34 + 120LL);
          v36 = 0;
          v37 = (*(_DWORD *)(v35 + 24) == 41) - 67042807;
          if ( *(_BYTE *)(v35 + 17478) )
            goto LABEL_65;
          memset(&v50[1], 0, 0x20uLL);
          v50[0] = *(_QWORD *)(v34 + 104);
          v50[3] = v57;
          v38 = *(_QWORD *)(v34 + 112);
          v50[1] = 0x700000000LL;
          LODWORD(v50[2]) = v37;
          LODWORD(v50[4]) = 64;
          v39 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v38 + 24) + 8LL))(v50);
          v27 = v50[4];
          v36 = v39;
          if ( !v39 || v39 == -1073741637 )
          {
LABEL_65:
            if ( v37 == -67042807 )
            {
              memset(&v51[1], 0, 0x20uLL);
              v51[0] = *(_QWORD *)(v34 + 104);
              v51[3] = v57;
              v41 = *(_QWORD *)(v34 + 112);
              v51[1] = 0xF00000000LL;
              LODWORD(v51[2]) = -67042807;
              LODWORD(v51[4]) = v27;
              v36 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 24) + 8LL))(v51);
            }
          }
          if ( v36 >= 0 )
          {
            v47 += v57[0];
            v48[0] += v57[1];
            v48[2] += v57[3];
            v48[3] += v57[4];
            HIDWORD(v48[4]) += HIDWORD(v57[5]);
            LODWORD(v48[4]) += LODWORD(v57[5]);
            LODWORD(v48[5]) += LODWORD(v57[6]);
            HIDWORD(v48[5]) += HIDWORD(v57[6]);
            LODWORD(v48[6]) += LODWORD(v57[7]);
          }
          else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 3), v32, v33, *(_DWORD *)(v34 + 8), v36, *(_QWORD *)(v35 + 8));
          }
          v2 = a1;
          if ( v36 >= 0 )
          {
            *((_QWORD *)v26 + 3) += v47;
            *((_QWORD *)v26 + 1) += v48[0];
            v42 = v48[2] - LODWORD(v48[6]) - HIDWORD(v48[5]);
            *((_QWORD *)v26 + 2) += v48[3];
            v26[10] += LODWORD(v48[4]);
            v26[11] += HIDWORD(v48[4]);
            *((_QWORD *)v26 + 4) += v42;
            v26[12] += LODWORD(v48[5]);
          }
          break;
        }
      }
      v30 = (_QWORD *)*((_QWORD *)SubInterfaceByLuid + 12);
      v31 = v30[v29];
      if ( !v29 || v31 != *v30 )
      {
        *((_QWORD *)v26 + 1) += *(_QWORD *)(v31 + 8);
        *((_QWORD *)v26 + 2) += *(_QWORD *)(v31 + 24);
        *((_QWORD *)v26 + 3) += *(_QWORD *)v31;
        *((_QWORD *)v26 + 4) += *(_QWORD *)(v31 + 16);
        v26[10] += *(_DWORD *)(v31 + 32);
        v26[11] += *(_DWORD *)(v31 + 36);
        v26[12] += *(_DWORD *)(v31 + 40);
        v26[13] += *(_DWORD *)(v31 + 44);
        v26[14] += *(_DWORD *)(v31 + 48);
        v26[15] += *(_DWORD *)(v31 + 52);
      }
    }
  }
  v2[20] = 0;
  if ( _InterlockedExchangeAdd(SubInterfaceByLuid + 1, 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)SubInterfaceByLuid + 7),
        IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)SubInterfaceByLuid);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)SubInterfaceByLuid);
  }
  return 0LL;
}
