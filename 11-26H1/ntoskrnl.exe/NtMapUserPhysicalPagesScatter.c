/*
 * XREFs of NtMapUserPhysicalPagesScatter
 * Callers:
 *     DifNtMapUserPhysicalPagesScatterWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiCaptureUlongPtrArray
 *     MiFreePhysicalPageChain
 *     MiGetAweNode
 *     MiLockAwePagesShared
 *     MiLockAweVadsShared
 *     MiPageChainCount
 *     MiReferenceIncomingPhysicalPages
 *     MiUnlockAweVadsShared
 *     MiWriteAwePtes
 *     MmGetCurrentProcessorColor
 */

NTSTATUS NtMapUserPhysicalPagesScatter(PVOID *VirtualAddresses, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  __int64 v6; // rcx
  struct _KTHREAD *CurrentThread; // r15
  int CurrentProcessorColor; // eax
  __int64 v10; // rdx
  char *PoolMm; // rsi
  __int64 v12; // rbp
  ULONG_PTR v13; // r13
  NTSTATUS v14; // ebx
  char *p_Destination; // rbp
  unsigned __int64 v16; // rbx
  __int64 AweNode; // rax
  __int64 v18; // r12
  unsigned __int64 *v19; // rbx
  __int64 v20; // r10
  __int64 v21; // r14
  __int64 v22; // r11
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  __int64 v25; // rax
  ULONG_PTR v26; // r14
  __int64 v27; // rdx
  __int64 v28; // [rsp+40h] [rbp-2068h]
  __int128 v29; // [rsp+48h] [rbp-2060h] BYREF
  __int64 v30; // [rsp+58h] [rbp-2050h]
  _BYTE v31[4096]; // [rsp+60h] [rbp-2048h] BYREF
  char Destination; // [rsp+1060h] [rbp-1048h] BYREF

  memset_0(v31, 0, sizeof(v31));
  v30 = 0LL;
  v29 = 0LL;
  if ( NumberOfPages > 0xFFFFFFFFFFFFFLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  if ( NumberOfPages <= 0x200 )
  {
    PoolMm = v31;
  }
  else
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
    PoolMm = (char *)ExAllocatePoolMm(64LL, v10, 2001890637LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v12 = 0LL;
  v28 = 0LL;
  v13 = 0LL;
  v14 = MiCaptureUlongPtrArray(PoolMm, VirtualAddresses, NumberOfPages);
  if ( v14 < 0 )
  {
    goto LABEL_15;
  }
  if ( !NumberOfPages )
  {
    return 0;
  }
  if ( (unsigned __int64)UserPfnArray <= 1 )
  {
    p_Destination = (char *)UserPfnArray;
    goto LABEL_23;
  }
  p_Destination = &Destination;
  if ( NumberOfPages > 0x200 )
  {
    p_Destination = &PoolMm[8 * NumberOfPages];
  }
  v14 = MiCaptureUlongPtrArray(p_Destination, UserPfnArray, NumberOfPages);
  if ( v14 >= 0 )
  {
LABEL_23:
    v16 = *(_QWORD *)PoolMm;
    v13 = MiLockAweVadsShared((__int64)CurrentThread);
    AweNode = MiGetAweNode(v16);
    if ( !AweNode || (*(_DWORD *)(AweNode + 56) & 3) != 0 )
    {
LABEL_24:
      v12 = v28;
      v14 = STATUS_INVALID_PARAMETER_1;
    }
    else
    {
      v18 = *(_QWORD *)(AweNode + 48);
      v19 = (unsigned __int64 *)PoolMm;
      v28 = AweNode;
      v21 = MiPageChainCount(v18);
      v22 = (v21 << 12) - 1;
      do
      {
        v23 = *v19;
        if ( v21 == 1 )
        {
          v24 = *v19;
        }
        else
        {
          if ( (v22 & v23) != 0 )
          {
            goto LABEL_24;
          }
          v24 = v23 + v22;
        }
        if ( v23 < (*(unsigned int *)(v20 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 32) << 32)) << 12
          || v24 > (((*(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32)) << 12) | 0xFFF) )
        {
          v25 = MiGetAweNode(*v19);
          if ( !v25 || (*(_DWORD *)(v25 + 56) & 3) != 0 || *(_QWORD *)(v25 + 48) != v18 )
          {
            goto LABEL_24;
          }
          v20 = *(_QWORD *)(v25 + 40);
        }
        ++v19;
      }
      while ( v19 < (unsigned __int64 *)&PoolMm[8 * NumberOfPages] );
      v14 = 0;
      v26 = MiLockAwePagesShared(v18, (__int64)CurrentThread);
      if ( (unsigned __int64)p_Destination > 1
        && (v14 = MiReferenceIncomingPhysicalPages(
                    v18,
                    (__int64)p_Destination,
                    NumberOfPages,
                    (__int64)PoolMm,
                    (unsigned __int64 **)&v29,
                    v28,
                    0LL),
            v14 < 0) )
      {
        v12 = v28;
      }
      else
      {
        v27 = (__int64)p_Destination;
        v12 = v28;
        MiWriteAwePtes(v28, v27, NumberOfPages, (__int64)PoolMm, 0LL, 1, (__int64)&v29);
      }
      if ( v26 )
      {
        MiUnlockAweVadsShared((__int64)CurrentThread, v26);
      }
    }
    goto LABEL_15;
  }
  v12 = 0LL;
LABEL_15:
  if ( (_QWORD)v29 )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v12 + 48), (__int64 *)&v29);
  }
  if ( v13 )
  {
    MiUnlockAweVadsShared((__int64)CurrentThread, v13);
  }
  if ( PoolMm != v31 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return v14;
}
