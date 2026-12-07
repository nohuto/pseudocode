/*
 * XREFs of HalpDmaAcquireBufferMappings
 * Callers:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaSyncMapBuffers
 *     HalpDmaZeroMapBuffers
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HalpDmaAcquireBufferMappings(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // ecx
  unsigned int v7; // esi
  __int64 v8; // r15
  char v9; // di
  int v10; // ecx
  _QWORD *v11; // rdx
  __int64 Number; // rbx
  __int64 v13; // rbp
  _QWORD *v14; // r8
  unsigned int v15; // r9d
  bool v16; // zf
  PSLIST_ENTRY v17; // rbx
  PSLIST_ENTRY v18; // rax
  __int64 v19; // rcx
  __int64 j; // rdx
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  int i; // r10d
  unsigned int v24; // eax
  int v25; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  result = 0LL;
  v5 = 0;
  v7 = a3;
  v8 = a2;
  v9 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    while ( (*(_QWORD *)(a2 + 48) & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      a2 = *(_QWORD *)(a2 + 8);
      if ( ++v5 >= a3 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( v5 == a3 )
    {
      *(_QWORD *)a4 = 0LL;
      return result;
    }
  }
  v10 = 0;
  v11 = (_QWORD *)v8;
  Number = KeGetCurrentPrcb()->Number;
  v13 = *(_QWORD *)(qword_140E3EEE8 + 8 * Number);
  v14 = (_QWORD *)(v13 + 48);
  if ( v7 )
  {
    v15 = v7;
    do
    {
      if ( (v11[6] & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        ++v10;
        *v14++ = *v11 >> 12;
      }
      v11 = (_QWORD *)v11[1];
      --v15;
    }
    while ( v15 );
  }
  v16 = byte_140E3EEB8 == 0;
  *(_QWORD *)(v13 + 32) = 0LL;
  *(_QWORD *)(v13 + 40) = (unsigned int)(v10 << 12);
  if ( !v16 )
  {
    v17 = *(PSLIST_ENTRY *)(qword_140E3EEF0 + 8 * Number);
    goto LABEL_30;
  }
  v18 = RtlpInterlockedPopEntrySList(&stru_140E3EEC0);
  v17 = v18;
  if ( v18 )
  {
    *((_DWORD *)&v18[1].Next + 3) = 0;
LABEL_29:
    _InterlockedAdd((volatile signed __int32 *)&v17[1].Next + 2, 1u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v17[2], (PKLOCK_QUEUE_HANDLE)(a4 + 24));
LABEL_30:
    result = (__int64)MmMapLockedPagesWithReservedMapping(v17[1].Next, 'DlaH', (PMDL)v13, MmCached);
    v19 = result;
    if ( !result )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF02uLL, 0LL, 0LL);
    }
    goto LABEL_16;
  }
  result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000020u);
  v19 = result;
  if ( !result )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140E3EEA8, &LockHandle);
    v21 = 0;
    v22 = 1;
    for ( i = *(_DWORD *)(*(_QWORD *)qword_140E3EEF0 + 24LL); v22 < dword_140E3EEBC; i = v25 )
    {
      v24 = v22;
      v25 = *(_DWORD *)(*(_QWORD *)(qword_140E3EEF0 + 8LL * v22) + 24LL);
      if ( v25 >= i )
      {
        v24 = v21;
      }
      ++v22;
      v21 = v24;
      if ( v25 >= i )
      {
        v25 = i;
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v17 = *(PSLIST_ENTRY *)(qword_140E3EEF0 + 8LL * v21);
    goto LABEL_29;
  }
  v9 = 0;
LABEL_16:
  for ( j = v19; v7; --v7 )
  {
    if ( (*(_QWORD *)(v8 + 48) & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      result = j | *(_DWORD *)(v8 + 48) & 0xFFF | 0x10;
      *(_QWORD *)(v8 + 48) = result;
      j += 4096LL;
    }
    v8 = *(_QWORD *)(v8 + 8);
  }
  *(_QWORD *)a4 = v13;
  *(_QWORD *)(a4 + 8) = v19;
  *(_QWORD *)(a4 + 16) = v17;
  *(_BYTE *)(a4 + 48) = v9;
  return result;
}
