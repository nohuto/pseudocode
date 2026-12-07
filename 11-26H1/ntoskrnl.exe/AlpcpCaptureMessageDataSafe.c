/*
 * XREFs of AlpcpCaptureMessageDataSafe
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 * Callees:
 *     AlpcpAvailableBufferSize
 *     AlpcpChargePagedPoolQuota
 *     AlpcpReleasePagedPoolQuota
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

void __fastcall AlpcpCaptureMessageDataSafe(__int64 a1)
{
  char *v2; // rsi
  char v3; // r15
  size_t v4; // rax
  __int64 v5; // rdi
  size_t v6; // rdi
  ULONG_PTR v7; // r14
  volatile void *v8; // rcx
  void *v9; // rcx
  ULONG_PTR v10; // rcx
  ULONG_PTR v11; // r12
  volatile void *v12; // rcx
  char *v13; // rdx
  volatile void *v14; // rcx
  size_t v15; // r8
  void *v16; // rcx
  ULONG_PTR v17; // r13
  PVOID Pool2; // rax
  ULONG_PTR v19; // rcx

  v2 = (char *)(*(_QWORD *)(a1 + 176) & 0xFFFFFFFFFFFFFFFEuLL);
  v3 = *(_BYTE *)(a1 + 176) & 1;
  v4 = *(unsigned __int16 *)(a1 + 240);
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 32) - 40LL;
  }
  else
  {
    v6 = 512LL;
  }
  v7 = *(unsigned __int16 *)(a1 + 240);
  if ( v4 <= v6 )
  {
    if ( v2 )
    {
      v8 = (volatile void *)(a1 + 280);
      if ( v3 )
      {
        RtlCopyFromUser(v8, v2, v4);
      }
      else
      {
        RtlCopyVolatileMemory(v8, v2, v4);
      }
    }
    v9 = *(void **)(a1 + 224);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'BElA');
      *(_QWORD *)(a1 + 224) = 0LL;
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 )
      {
        AlpcpReleasePagedPoolQuota(v10, *(_QWORD *)(a1 + 232));
      }
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    return;
  }
  if ( (unsigned __int16)v4 > 0xFFD7u )
  {
    return;
  }
  v11 = *(_QWORD *)(a1 + 232);
  if ( v7 > v11 + v6 )
  {
    v16 = *(void **)(a1 + 224);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'BElA');
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    v17 = v7 - v6;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 - v6, 'BElA');
    *(_QWORD *)(a1 + 224) = Pool2;
    v19 = *(_QWORD *)(a1 + 48);
    if ( Pool2 )
    {
      *(_QWORD *)(a1 + 232) = v17;
      if ( !v19 || (int)AlpcpChargePagedPoolQuota(v19, v17 - v11) >= 0 )
      {
        goto LABEL_13;
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 224), 'BElA');
      *(_QWORD *)(a1 + 224) = 0LL;
      *(_QWORD *)(a1 + 232) = 0LL;
      v19 = *(_QWORD *)(a1 + 48);
    }
    else if ( !v19 )
    {
      return;
    }
    AlpcpReleasePagedPoolQuota(v19, v11);
    return;
  }
LABEL_13:
  if ( v2 )
  {
    v12 = (volatile void *)(a1 + 280);
    if ( v3 )
    {
      RtlCopyFromUser(v12, v2, v6);
    }
    else
    {
      RtlCopyVolatileMemory(v12, v2, v6);
    }
    v13 = &v2[v6];
    v14 = *(volatile void **)(a1 + 224);
    v15 = v7 - v6;
    if ( v3 )
    {
      RtlCopyFromUser(v14, v13, v15);
    }
    else
    {
      RtlCopyVolatileMemory(v14, v13, v15);
    }
  }
}
