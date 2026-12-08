/*
 * XREFs of SmHpChunkUnprotect
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ExProtectPoolEx
 *     KeRegisterBugCheckReasonCallback
 *     memmove
 *     MmStoreGetPhysicalAddress
 *     rapidhash_internal
 */

__int64 __fastcall SmHpChunkUnprotect(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  ULONG_PTR v4; // r14
  __int64 v5; // r11
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned int v13; // eax
  __int64 v14; // r13
  unsigned int v15; // r15d
  ULONG_PTR v16; // r12
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool3; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *v18; // rbp
  _QWORD *v19; // rcx
  int v20; // eax
  void *Src; // [rsp+80h] [rbp+8h]

  v4 = a4;
  v5 = a1;
  v6 = 1;
  v7 = *(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  _BitScanReverse((unsigned int *)&a1, v7);
  v10 = 2LL * (v7 ^ (1 << v9));
  v11 = *(_QWORD *)(v5 + 8 * v9);
  if ( *(_DWORD *)(v11 + 16LL * (v7 ^ (1 << v9)) + 12) )
  {
    if ( (a3 & 3) != 0 )
    {
      v13 = rapidhash_internal(*(unsigned __int8 **)(v11 + 16LL * (v7 ^ (1 << a1))), 0x1000uLL, 0LL);
      v14 = *(unsigned int *)(v11 + 8 * v10 + 12);
      v15 = v13;
      if ( !v13 )
      {
        v15 = 1;
      }
      if ( v15 == (_DWORD)v14 )
      {
        if ( (a3 & 1) != 0 )
        {
          ExProtectPoolEx(*(_QWORD *)(v11 + 8 * v10), *(_QWORD *)(v11 + 8 * v10), 4096LL, 4u);
          *(_DWORD *)(v11 + 8 * v10 + 12) = 0;
        }
      }
      else
      {
        if ( (a3 & 4) == 0 )
        {
          Src = *(void **)(v11 + 8 * v10);
          v16 = MmStoreGetPhysicalAddress((unsigned __int64)Src) / 4096;
          Pool3 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool3(
                                                         POOL_FLAG_NON_PAGED,
                                                         0x1060uLL,
                                                         'Pbms',
                                                         &ExtendedParameters,
                                                         1u);
          v18 = Pool3;
          if ( Pool3 )
          {
            Pool3->State = 0;
            v19 = (_QWORD *)(((unsigned __int64)&Pool3[1].Entry.Flink + 7) & 0xFFFFFFFFFFFFFFF8uLL);
            *v19 = 1LL;
            v19[6] = 0LL;
            v19[1] = Src;
            v19[2] = 4096LL;
            v19[4] = v15;
            v19[3] = v14;
            v19[5] = v16;
            memmove(v19 + 6, Src, 0x1000uLL);
            if ( !KeRegisterBugCheckReasonCallback(
                    v18,
                    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)SmFatalHeapCorruptionDumpCallback,
                    KbCallbackSecondaryDumpData,
                    (PUCHAR)"nt!store memory compression") )
            {
              ExFreePoolWithTag(v18, 0);
            }
          }
          KeBugCheckEx(0x1C7u, v4, *(_QWORD *)(v11 + 8 * v10), *(unsigned int *)(v11 + 8 * v10 + 12), v16);
        }
        return 0;
      }
    }
  }
  else if ( (a3 & 3) == 0 )
  {
    ExProtectPoolEx(*(_QWORD *)(v11 + 16LL * (v7 ^ (1 << a1))), *(_QWORD *)(v11 + 16LL * (v7 ^ (1 << a1))), 4096LL, 2u);
    v20 = rapidhash_internal(*(unsigned __int8 **)(v11 + 8 * v10), 0x1000uLL, 0LL);
    *(_DWORD *)(v11 + 8 * v10 + 12) = v20;
    if ( !v20 )
    {
      *(_DWORD *)(v11 + 8 * v10 + 12) = 1;
    }
  }
  return v6;
}
