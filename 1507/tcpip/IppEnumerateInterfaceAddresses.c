/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C003D240
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x1C003CDE0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C003CEF0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C003D000 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppFillMulticastAddressRod @ 0x1C01602CC (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, PRTL_AVL_TABLE *a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  unsigned int v10; // ebp
  _QWORD *v11; // r13
  __int64 v12; // rbx
  PRTL_AVL_TABLE *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r12
  __int64 v16; // r9
  unsigned int *v17; // rax
  unsigned int v18; // ebp
  _QWORD *v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  int v31; // ebx
  _WORD *v32; // r13
  int v33; // eax
  int v34; // ebx
  int v35; // ecx
  _QWORD *v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v41; // rbx
  __int64 v42; // r8
  _DWORD *v43; // r13
  __int64 v44; // rdx
  __int64 v45; // rbx
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // ecx
  unsigned int v49; // eax
  char *v50; // rax
  char *v51; // r13
  _DWORD *v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  _DWORD *Size; // [rsp+40h] [rbp-E8h]
  unsigned int Sizea; // [rsp+40h] [rbp-E8h]
  unsigned int v58; // [rsp+48h] [rbp-E0h]
  __int64 v59; // [rsp+50h] [rbp-D8h]
  __int64 AllocateRoutine_low; // [rsp+50h] [rbp-D8h]
  int v61; // [rsp+58h] [rbp-D0h]
  _QWORD *PoolWithTag; // [rsp+60h] [rbp-C8h]
  __int64 v64; // [rsp+70h] [rbp-B8h]
  int *v65; // [rsp+80h] [rbp-A8h]
  int *v66; // [rsp+88h] [rbp-A0h]
  __int64 v67; // [rsp+90h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+98h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+C8h] [rbp-60h] BYREF

  v58 = 0;
  memset(RestartKey, 0, sizeof(RestartKey));
  v8 = *(_QWORD *)(a1 + 16);
  v64 = *(_QWORD *)(a4 + 16);
  v61 = *(_DWORD *)(a4 + 88);
  v65 = *(int **)(*(_QWORD *)a4 + 32LL);
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &v68);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( !v10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeLowerIrql(v9);
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v10, 0x676E7049u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeLowerIrql(v9);
    return 3221225626LL;
  }
  v12 = 0LL;
  while ( 1 )
  {
    if ( a2[1] )
    {
      v13 = *(PRTL_AVL_TABLE **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v13 = (PRTL_AVL_TABLE *)*a2;
      if ( v13 == a2 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v13 = 0LL;
      }
      else
      {
        *(_QWORD *)&RestartKey[2] = *v13;
      }
      goto LABEL_11;
    }
    AllocateRoutine_low = LODWORD((*a2)->AllocateRoutine);
    Sizea = (unsigned int)(*a2)->FreeRoutine;
    v50 = (char *)RtlEnumerateGenericTableLikeADirectory(
                    *a2,
                    0LL,
                    0LL,
                    1u,
                    (PVOID *)&RestartKey[2],
                    RestartKey,
                    (char *)&RestartKey[4] - (unsigned int)AllocateRoutine_low);
    v51 = v50;
    if ( !v50 )
      break;
    memmove(&RestartKey[4], &v50[AllocateRoutine_low], Sizea);
    v13 = (PRTL_AVL_TABLE *)(v51 - 32);
    v11 = PoolWithTag;
LABEL_11:
    if ( v13 )
    {
      v14 = (__int64)*(v13 - 5);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v14
                                        + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
      v11[v12] = v13 - 9;
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 < v10 )
        continue;
    }
    goto LABEL_15;
  }
  v11 = PoolWithTag;
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v9);
  v15 = (unsigned int)v12;
  qsort(v11, (unsigned int)v12, 8uLL, IppAddressCompare);
  v17 = a5;
  v18 = *a5;
  if ( !(_DWORD)v12 )
    goto LABEL_46;
  v19 = v11;
  while ( 2 )
  {
    v20 = *v19;
    if ( v61 == v18 )
    {
      IppDereferenceLocalAddress(*v19);
      v58 = 261;
    }
    else
    {
      if ( a3 == 1 )
      {
        v21 = *(_QWORD *)(a4 + 40);
        v22 = *(_QWORD *)(a4 + 72);
        v16 = *(_QWORD *)(a4 + 56);
        v59 = v22;
        if ( v21 )
        {
          v23 = v21 + 28LL * v18;
          v24 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          v25 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_QWORD *)v23 = 0LL;
          *(_QWORD *)(v23 + 8) = 0LL;
          *(_QWORD *)(v23 + 16) = 0LL;
          v26 = (v25 + ((v24 - v25) >> 1)) >> 8;
          *(_DWORD *)(v23 + 24) = 0;
          v27 = *(_DWORD *)(v20 + 144);
          if ( v27 == -1 )
            goto LABEL_21;
          v46 = v26 - *(_DWORD *)(v20 + 148);
          if ( v46 >= v27 )
          {
            v47 = 0;
LABEL_65:
            v28 = v47 >> 1;
          }
          else
          {
            v47 = v27 - v46;
            if ( v47 != -1 )
              goto LABEL_65;
LABEL_21:
            v28 = -1;
          }
          *(_DWORD *)v23 = v28;
          v29 = *(_DWORD *)(v20 + 140);
          if ( v29 == -1 )
          {
LABEL_23:
            v30 = -1;
          }
          else
          {
            v48 = v26 - *(_DWORD *)(v20 + 148);
            if ( v48 >= v29 )
            {
              v49 = 0;
            }
            else
            {
              v49 = v29 - v48;
              if ( v49 == -1 )
                goto LABEL_23;
            }
            v30 = v49 >> 1;
          }
          v22 = v59;
          *(_DWORD *)(v23 + 4) = v30;
          *(_DWORD *)(v23 + 8) = (int)(*(_DWORD *)(v20 + 60) << 24) >> 28;
          *(_DWORD *)(v23 + 12) = (int)(*(_DWORD *)(v20 + 60) << 28) >> 28;
          *(_BYTE *)(v23 + 16) = *(_BYTE *)(v20 + 156);
          *(_BYTE *)(v23 + 17) = *(_BYTE *)(v20 + 56) & 1;
          *(_DWORD *)(v23 + 20) = *(_DWORD *)(v20 + 168);
          *(_BYTE *)(v23 + 24) = *(_BYTE *)(v20 + 56) >> 7;
        }
        if ( v16 )
        {
          v31 = 0;
          *(_QWORD *)(v16 + 8LL * v18) = 0LL;
          v66 = (int *)(v16 + 8LL * v18);
          v32 = **(_WORD ***)(v20 + 16);
          Size = *(_DWORD **)(v20 + 8);
          v67 = *(_QWORD *)(*(_QWORD *)Size + 120LL);
          v33 = (*(__int64 (__fastcall **)(_WORD *))(v67 + 168))(v32);
          if ( v33 != 14 )
          {
            if ( *(_WORD *)(v67 + 28) == 23 )
            {
              if ( *v32 || v32[1] || v32[2] || v32[3] || v32[4] || v32[5] || v32[6] || v32[7] != 256 )
                goto LABEL_29;
            }
            else if ( *(_BYTE *)v32 != 127 )
            {
LABEL_29:
              if ( v33 <= 1 )
              {
                v34 = Size[2];
              }
              else if ( v33 >= 14 )
              {
                v34 = **(_DWORD **)Size;
              }
              else
              {
                v34 = Size[v33 + 190] & 0xFFFFFFF;
              }
              v31 = v34 & 0xFFFFFFF;
            }
          }
          *v66 = v31;
          v35 = *(_DWORD *)(v20 + 104);
          if ( v35 == 4 && !*(_DWORD *)(*(_QWORD *)(v20 + 8) + 32LL) )
            v35 = 3;
          v66[1] = v35;
          v22 = v59;
        }
        if ( v22 )
        {
          v36 = (_QWORD *)(v22 + 8LL * v18);
          *v36 = 0LL;
          *v36 = *(_QWORD *)(v20 + 64);
        }
      }
      else if ( a3 == 3 )
      {
        v44 = *(_QWORD *)(a4 + 56);
        v45 = *(_QWORD *)(a4 + 72);
        if ( v44 )
          IppFillMulticastAddressRod(*v19, v44 + 12LL * v18);
        if ( v45 )
        {
          v52 = (_DWORD *)(v45 + 4LL * v18);
          *v52 = 0;
          *v52 = *(_DWORD *)(*(_QWORD *)(v20 + 8) + 8LL);
        }
      }
      if ( v65 == &Ipv4Global )
      {
        v37 = (_QWORD *)(v64 + 16LL * v18);
        *v37 = 0LL;
        v37[1] = 0LL;
        *((_DWORD *)v37 + 2) = ***(_DWORD ***)(v20 + 16);
      }
      else
      {
        v37 = (_QWORD *)(v64 + 24LL * v18);
        *v37 = 0LL;
        v37[1] = 0LL;
        v37[2] = 0LL;
        *(_OWORD *)(v37 + 1) = *(_OWORD *)**(_QWORD **)(v20 + 16);
      }
      *v37 = v8;
      if ( *(_DWORD *)(v20 + 24) == 3 )
      {
        v41 = *(_QWORD *)(v20 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v41 + 376), &LockHandle);
        while ( *(_DWORD *)(v41 + 384) )
          ;
        v42 = *(_QWORD *)(v20 + 32);
        v43 = *(_DWORD **)(v20 + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v42
                                          + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v42 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          if ( *(_QWORD *)(v20 + 72) != v20 + 72 )
          {
            IppDeleteAdaptiveTableEntry(v43 + 166);
            IppLeaveGroupAtFl(v20);
          }
          IppAddressTrace(
            4,
            (unsigned int)"Removing multicast group",
            *(_QWORD *)(*(_QWORD *)v43 + 120LL),
            **(_QWORD **)(v20 + 16),
            v43[2]);
          IppCleanupLocalAddress(v20, v53, v54, v55);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*(PIO_WORKITEM *)(v41 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v41);
      }
      else
      {
        v38 = *(_QWORD *)(v20 + 32);
        v39 = (unsigned int)(*(_DWORD *)(v38 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)));
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v38 + v39), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v20, v39, v38, v16);
        }
      }
      ++v18;
    }
    ++v19;
    if ( --v15 )
      continue;
    break;
  }
  v11 = PoolWithTag;
  v17 = a5;
LABEL_46:
  *v17 = v18;
  ExFreePoolWithTag(v11, 0x676E7049u);
  return v58;
}
