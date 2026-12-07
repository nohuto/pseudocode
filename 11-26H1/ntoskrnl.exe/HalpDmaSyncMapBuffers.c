/*
 * XREFs of HalpDmaSyncMapBuffers
 * Callers:
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV3
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpFlushMapBuffers
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall HalpDmaSyncMapBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5,
        char a6,
        char a7,
        char a8)
{
  _QWORD *v8; // r11
  __int64 v10; // rsi
  unsigned __int8 CurrentIrql; // bl
  char *v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // r14d
  unsigned __int64 v16; // r12
  _QWORD *v17; // rcx
  char *v18; // rdi
  char v19; // si
  __int64 v20; // rdi
  unsigned int v21; // r15d
  __int64 v22; // rdx
  unsigned int v23; // ebp
  unsigned int v24; // esi
  char *v25; // rax
  _QWORD *v26; // rcx
  unsigned int i; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // [rsp+40h] [rbp-88h]
  __int64 v31; // [rsp+48h] [rbp-80h]
  PMDL MemoryDescriptorList[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD LockHandle[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34; // [rsp+80h] [rbp-48h]
  char v35; // [rsp+D8h] [rbp+10h]

  *(_OWORD *)MemoryDescriptorList = 0LL;
  v34 = 0LL;
  v8 = a4;
  memset(LockHandle, 0, sizeof(LockHandle));
  v10 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v13 = *(char **)(a2 + 24);
  }
  else
  {
    v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000020u);
    v8 = a4;
    v13 = v25;
  }
  if ( v13 )
  {
    v14 = a3 & 0xFFF;
    v15 = a5;
    v35 = 0;
    v16 = (v14 + (unsigned __int64)a5 + 4095) >> 12;
    if ( CurrentIrql > 2u )
    {
      v26 = v8;
      for ( i = 0; i < (unsigned int)v16; ++i )
      {
        if ( (v26[6] & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          KeBugCheckEx(0xACu, 0x1000uLL, 0xEF03uLL, 0LL, 0LL);
        }
        v26 = (_QWORD *)v26[1];
      }
    }
    else
    {
      if ( CurrentIrql < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        v35 = 1;
      }
      HalpDmaAcquireBufferMappings(v14, (__int64)v8, v16, (__int64)MemoryDescriptorList);
      v8 = a4;
    }
    v17 = v8;
    v18 = &v13[-*(unsigned int *)(v10 + 44) - *(_QWORD *)(v10 + 32)];
    v19 = a6;
    v20 = (__int64)&v18[a3];
    v30 = v8;
    v21 = v20 & 0xFFF;
    v22 = v20;
    v23 = a5;
    v31 = v20;
    if ( !*(_BYTE *)(a1 + 445) && !a6 )
    {
      HalpFlushMapBuffers(a1, v20, (__int64)v8, a5, 0, a8);
      v17 = v30;
      v22 = v20;
      v8 = a4;
    }
    if ( a5 )
    {
      do
      {
        v24 = v23;
        if ( v23 >= 4096 - v21 )
        {
          v24 = 4096 - v21;
        }
        if ( !a7 )
        {
          if ( a6 )
          {
            guard_dispatch_icall_no_overrides(v21 | v17[6] & 0xFFFFFFFFFFFFF000uLL, v20, v24);
          }
          else
          {
            memmove((void *)v20, (const void *)(v21 | v17[6] & 0xFFFFFFFFFFFFF000uLL), v24);
          }
          v17 = v30;
        }
        v17 = (_QWORD *)v17[1];
        v21 = 0;
        v20 += v24;
        v30 = v17;
        v23 -= v24;
      }
      while ( v23 );
      v15 = a5;
      v8 = a4;
      v19 = a6;
      v22 = v31;
    }
    if ( !*(_BYTE *)(a1 + 445) && v19 )
    {
      HalpFlushMapBuffers(a1, v22, (__int64)v8, v15, v19, a8);
    }
    if ( CurrentIrql <= 2u && MemoryDescriptorList[0] )
    {
      if ( (_BYTE)v34 )
      {
        MmUnmapReservedMapping(MemoryDescriptorList[1], 'DlaH', MemoryDescriptorList[0]);
        if ( !byte_140E3EEB8 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle[1]);
          v28 = LockHandle[0];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(LockHandle[0] + 24LL), 0xFFFFFFFF) == 1
            && !_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 28), 1, 0) )
          {
            RtlpInterlockedPushEntrySList(&stru_140E3EEC0, (PSLIST_ENTRY)v28);
          }
        }
      }
      else
      {
        MmUnmapLockedPages(MemoryDescriptorList[1], MemoryDescriptorList[0]);
      }
      if ( (_DWORD)v16 )
      {
        v29 = a4;
        do
        {
          if ( (v29[6] & 0x10) != 0 )
          {
            v29[6] &= 0xFEFuLL;
          }
          v29 = (_QWORD *)v29[1];
          LODWORD(v16) = v16 - 1;
        }
        while ( (_DWORD)v16 );
      }
    }
    if ( v35 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF05uLL, 0LL, 0LL);
    }
    HalpDmaSyncMapBuffersWithEmergencyResources(a1, v10, a3, v8, a5, a6, a7, a8);
  }
}
