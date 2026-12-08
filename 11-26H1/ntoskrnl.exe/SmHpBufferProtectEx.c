/*
 * XREFs of SmHpBufferProtectEx
 * Callers:
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmHpUnprotectListNeighbors
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ExProtectPoolEx
 *     KeRegisterBugCheckReasonCallback
 *     memmove
 *     MmStoreGetPhysicalAddress
 *     rapidhash_internal
 */

__int64 __fastcall SmHpBufferProtectEx(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  ULONG_PTR v4; // rbp
  unsigned int v7; // ebx
  unsigned int v9; // eax
  __int64 v10; // r12
  unsigned int v11; // r14d
  unsigned __int8 *v12; // r13
  ULONG_PTR v13; // r15
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool3; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *v15; // rsi
  _QWORD *v16; // rcx
  int v17; // eax

  v4 = a4;
  v7 = 1;
  if ( *(_DWORD *)(a2 + 12) )
  {
    if ( (a3 & 3) != 0 )
    {
      v9 = rapidhash_internal(*(unsigned __int8 **)a2, 0x1000uLL, 0LL);
      v10 = *(unsigned int *)(a2 + 12);
      v11 = v9;
      if ( !v9 )
      {
        v11 = 1;
      }
      if ( v11 == (_DWORD)v10 )
      {
        if ( (a3 & 1) != 0 )
        {
          ExProtectPoolEx(*(_QWORD *)a2, *(_QWORD *)a2, 4096LL, 4u);
          *(_DWORD *)(a2 + 12) = 0;
        }
      }
      else
      {
        if ( (a3 & 4) == 0 )
        {
          v12 = *(unsigned __int8 **)a2;
          v13 = MmStoreGetPhysicalAddress(*(_QWORD *)a2) / 4096;
          Pool3 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool3(
                                                         POOL_FLAG_NON_PAGED,
                                                         0x1060uLL,
                                                         'Pbms',
                                                         &ExtendedParameters,
                                                         1u);
          v15 = Pool3;
          if ( Pool3 )
          {
            Pool3->State = 0;
            v16 = (_QWORD *)(((unsigned __int64)&Pool3[1].Entry.Flink + 7) & 0xFFFFFFFFFFFFFFF8uLL);
            *v16 = 1LL;
            v16[6] = 0LL;
            v16[4] = v11;
            v16[1] = v12;
            v16[2] = 4096LL;
            v16[3] = v10;
            v16[5] = v13;
            memmove(v16 + 6, v12, 0x1000uLL);
            if ( !KeRegisterBugCheckReasonCallback(
                    v15,
                    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)SmFatalHeapCorruptionDumpCallback,
                    KbCallbackSecondaryDumpData,
                    (PUCHAR)"nt!store memory compression") )
            {
              ExFreePoolWithTag(v15, 0);
            }
          }
          KeBugCheckEx(0x1C7u, v4, *(_QWORD *)a2, *(unsigned int *)(a2 + 12), v13);
        }
        return 0;
      }
    }
  }
  else if ( (a3 & 3) == 0 )
  {
    ExProtectPoolEx(*(_QWORD *)a2, *(_QWORD *)a2, 4096LL, 2u);
    v17 = rapidhash_internal(*(unsigned __int8 **)a2, 0x1000uLL, 0LL);
    *(_DWORD *)(a2 + 12) = v17;
    if ( !v17 )
    {
      *(_DWORD *)(a2 + 12) = 1;
    }
  }
  return v7;
}
