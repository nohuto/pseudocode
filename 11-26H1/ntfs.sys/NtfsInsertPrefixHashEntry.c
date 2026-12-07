/*
 * XREFs of NtfsInsertPrefixHashEntry
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCreateNewFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 * Callees:
 *     McTemplateU0pddpw_EtwWriteTransfer
 *     NtfsExpandHashTable
 */

void __fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  _DWORD *PoolWithTag; // rax
  __int64 v13; // rdx
  _DWORD *v14; // r14
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rsi

  v5 = *(_QWORD *)(a3 + 24);
  v10 = *(unsigned __int16 *)(v5 + 656);
  if ( (_WORD)v10 )
  {
    v11 = 0LL;
    if ( v5 != *(_QWORD *)(*(_QWORD *)(v5 + 192) + 32LL) )
    {
      v11 = 2LL;
    }
    if ( a4 == v10 + *(unsigned __int16 *)(a3 + 72) + v11 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, '0ftN');
      v14 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[4] = a5;
        PoolWithTag[5] = a4;
        *((_QWORD *)PoolWithTag + 1) = a3;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0pddpw_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 72) >> 1,
            v13,
            a2,
            a5,
            a4,
            a3,
            *(_WORD *)(a3 + 72) >> 1,
            *(_QWORD *)(a3 + 80));
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
        if ( *(_DWORD *)(a2 + 8) == 1 )
        {
          ExReleasePushLockEx(a2 + 16, 0LL);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 16), 0);
          if ( *(_DWORD *)(a2 + 8) == 1 )
          {
            NtfsExpandHashTable((unsigned int *)a2);
          }
        }
        v15 = v14[4];
        v16 = v15 & (unsigned int)(*(_DWORD *)a2 - 1);
        if ( (unsigned int)v16 < *(_DWORD *)(a2 + 4) )
        {
          v16 = v15 & (unsigned int)(2 * *(_DWORD *)a2 - 1);
        }
        v17 = a2 + 8 * (v16 >> 10);
        v18 = 16 * (v16 & 0x3FF);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v18 + *(_QWORD *)(v17 + 24) + 8LL), 0);
        *(_QWORD *)v14 = *(_QWORD *)(v18 + *(_QWORD *)(v17 + 24));
        *(_QWORD *)(v18 + *(_QWORD *)(v17 + 24)) = v14;
        ExReleasePushLockEx(v18 + *(_QWORD *)(v17 + 24) + 8LL, 0LL);
        ExReleasePushLockEx(a2 + 16, 0LL);
        *(_DWORD *)(a3 + 184) = a5;
        if ( (*(_DWORD *)(a3 + 4) & 0x20) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20u);
        }
      }
    }
  }
}
