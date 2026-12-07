/*
 * XREFs of AlpcpCaptureMessageData
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     AlpcpChargePagedPoolQuota
 *     AlpcpReleasePagedPoolQuota
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureMessageData(__int64 a1, size_t a2, char *a3, char a4)
{
  __int64 v4; // rdi
  size_t v9; // rdi
  volatile void *v10; // rcx
  void *v11; // rcx
  ULONG_PTR v13; // r15
  size_t v14; // rbx
  volatile void *v15; // rcx
  void *v16; // rcx
  size_t v17; // r12
  PVOID Pool2; // rax
  ULONG_PTR v19; // rcx
  int v20; // r12d
  ULONG_PTR v21; // rcx
  ULONG_PTR v22; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    v9 = *(_QWORD *)(v4 + 32) - 40LL;
  }
  else
  {
    v9 = 512LL;
  }
  if ( a2 <= v9 )
  {
    if ( a3 )
    {
      v10 = (volatile void *)(a1 + 280);
      if ( a4 )
      {
        RtlCopyFromUser(v10, a3, a2);
      }
      else
      {
        RtlCopyVolatileMemory(v10, a3, a2);
      }
    }
    v11 = *(void **)(a1 + 224);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'BElA');
      v22 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 224) = 0LL;
      if ( v22 )
      {
        AlpcpReleasePagedPoolQuota(v22, *(_QWORD *)(a1 + 232));
      }
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    return 0LL;
  }
  if ( a2 > 0xFFD7 )
  {
    return 2147483653LL;
  }
  v13 = *(_QWORD *)(a1 + 232);
  if ( a2 <= v13 + v9 )
  {
    goto LABEL_11;
  }
  v16 = *(void **)(a1 + 224);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'BElA');
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  v17 = a2 - v9;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2 - v9, 'BElA');
  v19 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 224) = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(a1 + 232) = v17;
    if ( !v19 || (v20 = AlpcpChargePagedPoolQuota(v19, v17 - v13), v20 >= 0) )
    {
LABEL_11:
      if ( a3 )
      {
        v14 = a2 - v9;
        v15 = (volatile void *)(a1 + 280);
        if ( a4 )
        {
          RtlCopyFromUser(v15, a3, v9);
          RtlCopyFromUser(*(volatile void **)(a1 + 224), &a3[v9], v14);
        }
        else
        {
          RtlCopyVolatileMemory(v15, a3, v9);
          RtlCopyVolatileMemory(*(volatile void **)(a1 + 224), &a3[v9], v14);
        }
      }
      return 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 224), 'BElA');
    v21 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    AlpcpReleasePagedPoolQuota(v21, v13);
    return (unsigned int)v20;
  }
  else
  {
    if ( v19 )
    {
      AlpcpReleasePagedPoolQuota(v19, v13);
    }
    return 3221225626LL;
  }
}
