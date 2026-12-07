/*
 * XREFs of NtMapUserPhysicalPages
 * Callers:
 *     DifNtMapUserPhysicalPagesWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCaptureUlongPtrArray
 *     MiFreePhysicalPageChain
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetPteAddress
 *     MiLockAwePagesShared
 *     MiLockAweVadsShared
 *     MiPageChainCount
 *     MiPageSizeToPteLevel
 *     MiReferenceIncomingPhysicalPages
 *     MiUnlockAweVadsShared
 *     MiWriteAwePtes
 *     MmGetCurrentProcessorColor
 */

NTSTATUS NtMapUserPhysicalPages(PVOID VirtualAddress, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  struct _KTHREAD *CurrentThread; // r13
  char *PoolMm; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // rsi
  ULONG_PTR v10; // r12
  int CurrentProcessorColor; // eax
  __int64 v12; // rdx
  unsigned __int64 v14; // rbx
  __int64 AweNode; // rax
  unsigned __int64 AweViewPageSize; // r9
  __int64 v17; // r11
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 PteAddress; // rax
  __int64 v23; // r11
  int v24; // r10d
  bool i; // zf
  int v26; // r10d
  unsigned __int64 v27; // r14
  ULONG_PTR v28; // r15
  __int64 v29; // [rsp+40h] [rbp-1068h]
  __int128 v30; // [rsp+48h] [rbp-1060h] BYREF
  __int64 v31; // [rsp+58h] [rbp-1050h]
  _BYTE P[4096]; // [rsp+60h] [rbp-1048h] BYREF

  v31 = 0LL;
  v30 = 0LL;
  if ( NumberOfPages - 1 > 0xFFFFFFFFFFFFELL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (unsigned __int64)UserPfnArray <= 1 )
  {
    PoolMm = (char *)UserPfnArray;
    goto LABEL_10;
  }
  if ( NumberOfPages > 0x200 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(0xFFFFFFFFFFFFELL);
    PoolMm = (char *)ExAllocatePoolMm(64LL, 8 * v12, 2001890637LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    PoolMm = P;
  }
  v8 = MiCaptureUlongPtrArray(PoolMm, UserPfnArray, NumberOfPages);
  if ( v8 >= 0 )
  {
LABEL_10:
    v14 = (unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL;
    v10 = MiLockAweVadsShared((__int64)CurrentThread);
    AweNode = MiGetAweNode((unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
    v9 = AweNode;
    if ( AweNode )
    {
      v29 = *(_QWORD *)(AweNode + 48);
      AweViewPageSize = MiGetAweViewPageSize(AweNode);
      if ( !AweViewPageSize )
      {
        AweViewPageSize = MiPageChainCount(v17);
      }
      MiPageSizeToPteLevel(AweViewPageSize);
      if ( v19 == 1 || ((unsigned __int64)VirtualAddress & ((v18 << 12) - 1) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        v20 = v14 + ((NumberOfPages * v19) << 12) - 1;
        if ( v20 <= v14 )
        {
          v8 = STATUS_INVALID_PARAMETER_2;
          goto LABEL_28;
        }
        v21 = *(_QWORD *)(v9 + 40);
        if ( v14 >= (*(unsigned int *)(v21 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v21 + 32) << 32)) << 12
          && v20 <= (((*(unsigned int *)(v21 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v21 + 33) << 32)) << 12) | 0xFFF) )
        {
          PteAddress = MiGetPteAddress((unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
          for ( i = v24 == 0; ; i = v26 == 1 )
          {
            v27 = PteAddress;
            if ( i )
            {
              break;
            }
            PteAddress = MiGetPteAddress(PteAddress);
          }
          v28 = MiLockAwePagesShared(v23, (__int64)CurrentThread);
          if ( (unsigned __int64)PoolMm <= 1
            || (v8 = MiReferenceIncomingPhysicalPages(
                       v29,
                       (__int64)PoolMm,
                       NumberOfPages,
                       0LL,
                       (unsigned __int64 **)&v30,
                       v9,
                       v27),
                v8 >= 0) )
          {
            MiWriteAwePtes(v9, (__int64)PoolMm, NumberOfPages, 0LL, v27, 3, (__int64)&v30);
            v8 = 0;
          }
          if ( v28 )
          {
            MiUnlockAweVadsShared((__int64)CurrentThread, v28);
          }
          goto LABEL_28;
        }
      }
    }
    v8 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_28;
  }
  v9 = 0LL;
  v10 = 0LL;
LABEL_28:
  if ( (_QWORD)v30 )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v9 + 48), (__int64 *)&v30);
  }
  if ( v10 )
  {
    MiUnlockAweVadsShared((__int64)CurrentThread, v10);
  }
  if ( (unsigned __int64)PoolMm > 1 && PoolMm != P )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return v8;
}
