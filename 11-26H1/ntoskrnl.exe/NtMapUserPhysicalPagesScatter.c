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
  struct _KTHREAD *CurrentThread; // r15
  int CurrentProcessorColor; // eax
  __int64 v9; // rdx
  char *PoolMm; // rsi
  __int64 v11; // rbp
  ULONG_PTR v12; // r13
  NTSTATUS v13; // ebx
  char *p_Destination; // rbp
  unsigned __int64 v15; // rbx
  __int64 AweNode; // rax
  _KPROCESS *v17; // r12
  unsigned __int64 *v18; // rbx
  __int64 v19; // r10
  __int64 v20; // r14
  __int64 v21; // r11
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r9
  __int64 v24; // rax
  ULONG_PTR v25; // r14
  __int64 v26; // rdx
  __int64 v27; // [rsp+40h] [rbp-2068h]
  __int128 v28; // [rsp+48h] [rbp-2060h] BYREF
  __int64 v29; // [rsp+58h] [rbp-2050h]
  _BYTE v30[4096]; // [rsp+60h] [rbp-2048h] BYREF
  char Destination; // [rsp+1060h] [rbp-1048h] BYREF

  memset_0(v30, 0, sizeof(v30));
  v29 = 0LL;
  v28 = 0LL;
  if ( NumberOfPages > 0xFFFFFFFFFFFFFLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  if ( NumberOfPages <= 0x200 )
  {
    PoolMm = v30;
  }
  else
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (char *)ExAllocatePoolMm(64LL, v9, 2001890637LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v11 = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  v13 = MiCaptureUlongPtrArray(PoolMm, VirtualAddresses, NumberOfPages);
  if ( v13 < 0 )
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
  v13 = MiCaptureUlongPtrArray(p_Destination, UserPfnArray, NumberOfPages);
  if ( v13 >= 0 )
  {
LABEL_23:
    v15 = *(_QWORD *)PoolMm;
    v12 = MiLockAweVadsShared((__int64)CurrentThread);
    AweNode = MiGetAweNode(v15);
    if ( !AweNode || (*(_DWORD *)(AweNode + 56) & 3) != 0 )
    {
LABEL_24:
      v11 = v27;
      v13 = STATUS_INVALID_PARAMETER_1;
    }
    else
    {
      v17 = *(_KPROCESS **)(AweNode + 48);
      v18 = (unsigned __int64 *)PoolMm;
      v27 = AweNode;
      v20 = MiPageChainCount(v17);
      v21 = (v20 << 12) - 1;
      do
      {
        v22 = *v18;
        if ( v20 == 1 )
        {
          v23 = *v18;
        }
        else
        {
          if ( (v21 & v22) != 0 )
          {
            goto LABEL_24;
          }
          v23 = v22 + v21;
        }
        if ( v22 < (*(unsigned int *)(v19 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 32) << 32)) << 12
          || v23 > (((*(unsigned int *)(v19 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 33) << 32)) << 12) | 0xFFF) )
        {
          v24 = MiGetAweNode(*v18);
          if ( !v24 || (*(_DWORD *)(v24 + 56) & 3) != 0 || *(_KPROCESS **)(v24 + 48) != v17 )
          {
            goto LABEL_24;
          }
          v19 = *(_QWORD *)(v24 + 40);
        }
        ++v18;
      }
      while ( v18 < (unsigned __int64 *)&PoolMm[8 * NumberOfPages] );
      v13 = 0;
      v25 = MiLockAwePagesShared((__int64)v17, CurrentThread);
      if ( (unsigned __int64)p_Destination > 1
        && (v13 = MiReferenceIncomingPhysicalPages(
                    (__int64)v17,
                    (__int64)p_Destination,
                    NumberOfPages,
                    (__int64)PoolMm,
                    (unsigned __int64 **)&v28,
                    v27,
                    0LL),
            v13 < 0) )
      {
        v11 = v27;
      }
      else
      {
        v26 = (__int64)p_Destination;
        v11 = v27;
        MiWriteAwePtes(v27, v26, NumberOfPages, (__int64)PoolMm, 0LL, 1, (__int64)&v28);
      }
      if ( v25 )
      {
        MiUnlockAweVadsShared(CurrentThread, v25);
      }
    }
    goto LABEL_15;
  }
  v11 = 0LL;
LABEL_15:
  if ( (_QWORD)v28 )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v11 + 48), (__int64 *)&v28);
  }
  if ( v12 )
  {
    MiUnlockAweVadsShared(CurrentThread, v12);
  }
  if ( PoolMm != v30 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return v13;
}
