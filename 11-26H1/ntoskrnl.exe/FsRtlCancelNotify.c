/*
 * XREFs of FsRtlCancelNotify
 * Callers:
 *     FsRtlNotifySetCancelRoutine
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_3662041403__private_IsEnabledDeviceUsageNoInline
 *     FsRtlIsNtstatusExpected
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     KeReleaseQueuedSpinLock
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     ObfDereferenceObjectWithTag
 *     PsChargePoolQuota
 *     PsReturnProcessPagedPoolQuota
 *     SeReleaseSubjectContext
 */

void __fastcall FsRtlCancelNotify(__int64 a1, __int64 a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // r12
  PVOID *v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char *v6; // r13
  struct _KTHREAD *v7; // rbx
  struct _KTHREAD **v8; // r14
  int *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rdx
  PVOID *v13; // rbx
  PVOID v14; // rax
  __int64 v15; // rcx
  PVOID v16; // rdx
  PVOID Pool2; // rbx
  unsigned int v18; // r14d
  PVOID *v19; // rcx
  _DWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  int v23; // eax
  _QWORD *v24; // [rsp+50h] [rbp-78h]
  _DWORD *v25; // [rsp+58h] [rbp-70h]
  _DWORD *v26; // [rsp+68h] [rbp-60h]
  struct _KTHREAD **v27; // [rsp+78h] [rbp-50h]
  const void **v28; // [rsp+E0h] [rbp+18h]

  v3 = 0LL;
  v4 = *(PVOID **)(a2 + 56);
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL);
  *(_QWORD *)(a2 + 56) = 0LL;
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a2 + 69));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (char *)*v4;
  v7 = KeGetCurrentThread();
  v8 = (struct _KTHREAD **)((char *)*v4 + 56);
  v27 = v8;
  if ( v7 != *v8 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)v6);
    *v8 = v7;
  }
  v9 = (int *)(v6 + 64);
  ++*((_DWORD *)v6 + 16);
  v10 = a2 + 168;
  v11 = *(_QWORD *)(a2 + 168);
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 8) != v10 || (v12 = *(_QWORD **)(a2 + 176), *v12 != v10) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
  }
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v13 = v4 + 11;
  v28 = (const void **)(v4 + 11);
  v14 = v4[11];
  if ( v14 )
  {
    v24 = v4 + 10;
    if ( !v4[10] )
    {
      if ( (v15 = *(_QWORD *)(a2 + 8)) != 0
        && ((*(_BYTE *)(v15 + 10) & 5) == 0
          ? (v16 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u))
          : (v16 = *(PVOID *)(v15 + 24)),
            v14 = *v13,
            v16 == *v13)
        || v14 == *(PVOID *)(a2 + 24) )
      {
        Pool2 = 0LL;
        v18 = 0;
        v19 = (PVOID *)v4[6];
        v20 = v4 + 13;
        v25 = v4 + 13;
        if ( v19 == v4 + 6 )
        {
          if ( *((_DWORD *)v4 + 24) >= *v20 )
          {
            v18 = *((_DWORD *)v4 + 24);
          }
          goto LABEL_30;
        }
        v26 = v19[2];
        if ( v26[2] < *v20 )
        {
LABEL_30:
          if ( v18 )
          {
            if ( !Pool2 )
            {
              PsChargePoolQuota((PEPROCESS)v4[15], PagedPool, v18);
              Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v18, 'NrSF');
              *v24 = Pool2;
            }
            memmove(Pool2, *v28, (unsigned int)*v25);
            *((_DWORD *)v4 + 25) = v18;
            v22 = v4 + 11;
            *v28 = Pool2;
          }
          else
          {
            *((_WORD *)v4 + 36) |= 2u;
            v22 = v4 + 11;
          }
          v9 = (int *)(v6 + 64);
          if ( ((_BYTE)v4[9] & 2) != 0 )
          {
            *v22 = 0LL;
            *v24 = 0LL;
            *((_DWORD *)v4 + 27) = 0;
            *v25 = 0;
            *((_DWORD *)v4 + 25) = 0;
          }
          goto LABEL_37;
        }
        if ( *(v19 - 18) )
        {
          Pool2 = *(v19 - 18);
        }
        else
        {
          v21 = (__int64)*(v19 - 20);
          if ( v21 )
          {
            if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
            {
              Pool2 = *(PVOID *)(v21 + 24);
            }
            else
            {
              Pool2 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            v18 = v26[2];
LABEL_21:
            if ( v18 > *((_DWORD *)v4 + 24) )
            {
              v18 = *((_DWORD *)v4 + 24);
            }
            goto LABEL_30;
          }
        }
        v18 = v26[2];
        goto LABEL_21;
      }
    }
  }
LABEL_37:
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 1);
  _InterlockedDecrement((volatile signed __int32 *)v4 + 28);
  if ( !*((_DWORD *)v4 + 28) )
  {
    if ( v4[10] )
    {
      PsReturnProcessPagedPoolQuota((ULONG_PTR)v4[15], *((unsigned int *)v4 + 25));
      ExFreePoolWithTag(v4[10], 0);
    }
    if ( ((_BYTE)v4[9] & 0x40) != 0 || v4[17] )
    {
      v3 = (struct _SECURITY_SUBJECT_CONTEXT *)v4[3];
    }
    if ( (unsigned int)Feature_3662041403__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfDereferenceObjectWithTag(v4[15], 'tNsF');
    }
    ExFreePoolWithTag(v4, 0);
  }
  v23 = *((_DWORD *)v6 + 16) - 1;
  *v9 = v23;
  if ( !v23 )
  {
    *v27 = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)v6);
  }
  if ( v3 )
  {
    SeReleaseSubjectContext(v3);
    ExFreePoolWithTag(v3, 0);
  }
  KeLeaveCriticalRegion();
}
