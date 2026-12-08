/*
 * XREFs of RtlpHpLargeReAlloc
 * Callers:
 *     RtlpHpReAllocateHeap
 *     RtlpHpReAllocateHeapSlow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     NpFreeVirtualMemory
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquire
 *     RtlpHpReallocMove
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpLargeReAlloc(__int64 a1, int a2, unsigned __int64 a3, __int64 a4)
{
  __int16 v5; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 Metadata; // rax
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  unsigned __int8 *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r13
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  _BYTE *v20; // rcx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // r14
  bool v23; // zf
  unsigned __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]
  unsigned __int64 v31; // [rsp+98h] [rbp+20h]

  v5 = a2;
  v28 = 0LL;
  v29 = 0LL;
  v8 = *(_QWORD *)(a4 + 32);
  v30 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v30 < v8 )
  {
    return 0LL;
  }
  v9 = (v8 + 4095) >> 12;
  v10 = (unsigned __int64)(*(_QWORD *)(a4 + 8) + 4095LL) >> 12;
  if ( v9 > v10 || *(_BYTE *)(a1 + 1) >= 2u && (*(_BYTE *)a1 & 6) == 0 || (*(_DWORD *)(a1 + 20) & 0x4000000) != 0 )
  {
    if ( (a2 & 0x10000000) == 0 )
    {
      return RtlpHpReallocMove(a1, a3, a4, a2);
    }
    return 0LL;
  }
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  Metadata = RtlpHpLargeAllocGetMetadata(a1, a3);
  v12 = Metadata;
  if ( Metadata )
  {
    v31 = *(_QWORD *)(Metadata + 32);
    *(_QWORD *)(Metadata + 32) = (v9 << 12) | v31 & 0xFFF;
    *(_WORD *)(Metadata + 24) = ((_WORD)v9 << 12) - *(_WORD *)(a4 + 24);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    if ( *(_DWORD *)(a4 + 16) )
    {
      v13 = a3 + *(_QWORD *)a4 + 16;
      if ( (v5 & 0x2000) == 0 )
      {
        v13 = a3 + *(_QWORD *)a4;
      }
      v14 = (unsigned __int8 *)((v13 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      v15 = a3 + *(_QWORD *)(a4 + 24) + 16;
      if ( (v5 & 0x2000) == 0 )
      {
        v15 = a3 + *(_QWORD *)(a4 + 24);
      }
      memmove((void *)((v15 + 15) & 0xFFFFFFFFFFFFFFF0uLL), v14, 16LL * v14[3] + 16);
    }
    if ( v9 < v10 )
    {
      v28 = a3;
      v16 = ((v31 >> 12) + ((v31 >> 1) & 1)) << 12;
      v17 = (1LL << ((unsigned __int8)v31 >> 2))
          - (((1LL << ((unsigned __int8)v31 >> 2)) - 1) & (v16 + (1LL << ((unsigned __int8)v31 >> 2)) - 1))
          + v16
          - 1;
      v18 = a3 + ((v9 + (((unsigned __int64)*(unsigned int *)(v12 + 32) >> 1) & 1)) << 12);
      v19 = v17 - ((v9 + (((unsigned __int64)*(unsigned int *)(v12 + 32) >> 1) & 1)) << 12);
      v28 = (v18 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      v29 = v18 - v28 + v19;
      if ( v29 )
      {
        RtlpHpVaMgrCtxFree((__int64)byte_1801C4978, &v28, &v29);
        if ( (RtlpHpHeapFeatures & 0x10) != 0 )
        {
          RtlpHpTlLogVAChange(0x8000, v29, v28, 0LL);
        }
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v20 = (char *)NtCurrentPeb()->SharedData + 558;
      }
      else
      {
        v20 = (_BYTE *)(&SharedUserData + 904);
      }
      if ( *v20 )
      {
        RtlpHeapLogRangeRelease(a1, v28, v29);
      }
      v21 = v17 - v29;
      v22 = v29 >> 12;
      v24 = v28 - (a3 + v30);
      v23 = v28 == a3 + v30;
      v28 = a3 + v30;
      v29 = v24;
      if ( !v23 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(a1 + 1) - 2) <= 2u )
        {
          RtlpHpVaMgrCtxDecommit((__int64)byte_1801C4978, a3 + v30, v24);
          v26 = 0LL;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 1) == 5 )
          {
            v25 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *, int))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) ^ *(_QWORD *)(a1 + 8) ^ RtlpHpHeapGlobals))(
                    RtlpHpHeapGlobals ^ **(_QWORD **)(a1 + 8) ^ *(_QWORD *)(a1 + 8),
                    -1LL,
                    &v28,
                    &v29,
                    0x4000);
          }
          else
          {
            v25 = NpFreeVirtualMemory(-1LL, (__int64)&v28, (__int64)&v29, 0x4000LL);
          }
          v26 = v25;
        }
        if ( (RtlpHpHeapFeatures & 0x10) != 0 )
        {
          RtlpHpTlLogVAChange(0x4000, v29, v28, v26);
        }
      }
      _BitScanForward64(&v21, v21);
      if ( v21 != ((*(_DWORD *)(v12 + 32) >> 2) & 0x3F) )
      {
        RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
        *(_QWORD *)(v12 + 32) = (4 * v21) ^ (*(_QWORD *)(v12 + 32) ^ (4 * v21)) & 0xFFFFFFFFFFFFFF03uLL;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), v9 - v10);
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)v22);
    }
    return a3;
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    return -1LL;
  }
}
