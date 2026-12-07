/*
 * XREFs of MiDeleteSystemPageTable
 * Callers:
 *     <none>
 * Callees:
 *     MiAddSystemPageTableToList
 *     MiDecreaseUsedPtes
 *     MiEvictPageTableLock
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiMakeDemandZeroPte
 *     MiReplicatePteChange
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiDeleteSystemPageTable(__int64 a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // rbp
  ULONG_PTR BugCheckParameter4; // r15
  __int64 v8; // r14
  int v9; // edi
  __int64 v10; // r13
  __int64 *ProcessorFlushList; // rax
  __int64 v12; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx

  v3 = *(_QWORD *)a2;
  v5 = *(_QWORD *)(a1 + 184);
  BugCheckParameter4 = a3;
  if ( (*(_QWORD *)a2 & 1) == 0 )
  {
    if ( v3 != MiMakeDemandZeroPte(16) )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x1Au, 0x1440uLL, a2, v3, BugCheckParameter4);
      }
      return 0LL;
    }
    *v14 = 0LL;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      MiReplicatePteChange(a2, 0);
      return 0LL;
    }
LABEL_18:
    MiDecreaseUsedPtes(v15, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
    return 0LL;
  }
  v8 = *(_QWORD *)(v5 + 32);
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 32);
  if ( !v8 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    *(_QWORD *)(v5 + 32) = ProcessorFlushList;
    v8 = (__int64)ProcessorFlushList;
    MiInitializeTbFlushList((__int64)ProcessorFlushList, v10, *((_DWORD *)ProcessorFlushList + 3), 8, 1);
  }
  if ( (v3 & 0x80u) == 0LL )
  {
    if ( (_DWORD)BugCheckParameter4 )
    {
      if ( !(unsigned int)MiEvictPageTableLock(
                            *(_QWORD *)(a1 + 32),
                            a2,
                            BugCheckParameter4,
                            *(__int64 *)&RtlpInterceptorRoutines) )
      {
        return 0LL;
      }
      if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        MiDecreaseUsedPtes(v12, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
      }
    }
    else
    {
      *(_QWORD *)a2 = 0LL;
    }
    MiAddSystemPageTableToList(a1, 48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    MiInsertTbFlushEntry(v8, (__int64)(a2 << 25) >> 16, 1LL, 0);
    return 0LL;
  }
  MiInsertLargeTbFlushEntry(v8, BugCheckParameter4, a2);
  LOBYTE(v9) = (*(_DWORD *)a1 & 4) == 0;
  MiRewritePteWithLockBit(v10, v9, a2, *(unsigned __int64 *)&RtlpInterceptorRoutines);
  if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    goto LABEL_18;
  }
  return 0LL;
}
