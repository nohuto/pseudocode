/*
 * XREFs of MiDeleteNewlyCreatedPartialVads
 * Callers:
 *     MiAllocateSplitVads
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline
 *     MiComputeVadCharges
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiReturnVadCharges
 *     MiUpControlAreaRefs
 *     ObfReferenceObjectWithTag
 */

void __fastcall MiDeleteNewlyCreatedPartialVads(__int64 a1)
{
  __int64 v1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 Process; // r15
  int v4; // esi
  int v5; // r14d
  int v6; // ebp
  __int64 v7; // rdi
  void *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]

  v1 = *(_QWORD *)a1;
  v10 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  if ( v1 )
  {
    Process = (unsigned __int64)CurrentThread->ApcState.Process;
    v4 = *(_DWORD *)(a1 + 40) & 2;
    v5 = *(_DWORD *)(a1 + 40) & 4;
    v6 = *(_DWORD *)(a1 + 40) & 1;
    do
    {
      v7 = *(_QWORD *)v1;
      if ( (unsigned int)Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !v7 && !v4 )
        {
          goto LABEL_19;
        }
        MiComputeVadCharges(v1, (__int64)&v9);
      }
      else
      {
        MiComputeVadCharges(v1, (__int64)&v9);
        if ( !v7 && !v4 )
        {
          v10 = 0LL;
          *((_QWORD *)&v9 + 1) = 0LL;
        }
      }
      MiReturnVadCharges(v1, &v9);
      if ( !v7 && !v4 )
      {
        goto LABEL_19;
      }
      if ( (MiReadVadFlags(v1) & 0x80000) == 0 )
      {
        v8 = *(void **)(v1 + 136);
        if ( v8 )
        {
          ObfReferenceObjectWithTag(v8, 'cSmM');
        }
        if ( !v7 && !v5 )
        {
          goto LABEL_19;
        }
        MiUpControlAreaRefs(v1, 0);
      }
      if ( v7 )
      {
        goto LABEL_20;
      }
LABEL_19:
      if ( v6 )
      {
LABEL_20:
        if ( (MiReadVadFlags(v1) & 0x80000) == 0 )
        {
          MiRemoveSharedCommitNode(**(_QWORD **)(v1 + 80), Process, 0);
        }
      }
      MiReleaseVadEventBlocks(v1);
      ExFreePoolWithTag((PVOID)v1, 0);
      v1 = v7;
    }
    while ( v7 );
  }
}
