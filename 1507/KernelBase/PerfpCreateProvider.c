/*
 * XREFs of PerfpCreateProvider @ 0x180061B78
 * Callers:
 *     PerfStartProviderEx @ 0x180061B00 (PerfStartProviderEx.c)
 * Callees:
 *     PerfpAllocate @ 0x180062260 (PerfpAllocate.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall PerfpCreateProvider(_QWORD *a1, _OWORD *a2, _QWORD *a3)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rsi
  BOOL (__stdcall *v8)(LPWCH); // rax
  __int64 v9; // rax
  _QWORD *TableContext; // rbx
  _UNKNOWN ***v11; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-28h]

  if ( a3 && (v6 = (__int64 (__fastcall *)(__int64, __int64))a3[2]) != 0LL )
  {
    v8 = (BOOL (__stdcall *)(LPWCH))a3[3];
    v7 = a3[4];
  }
  else
  {
    v6 = PerfpAllocate;
    v7 = 0LL;
    v8 = FreeEnvironmentStringsW;
  }
  *((_QWORD *)&v13 + 1) = v8;
  *(_QWORD *)&v13 = v6;
  v9 = v6(184LL, v7);
  TableContext = (_QWORD *)v9;
  if ( !v9 )
    return 14LL;
  *(_OWORD *)(v9 + 16) = *a2;
  *(_OWORD *)(v9 + 32) = v13;
  *(_QWORD *)(v9 + 48) = v7;
  if ( a3 )
    *(_QWORD *)(v9 + 56) = a3[1];
  else
    *(_QWORD *)(v9 + 56) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)(v9 + 64));
  RtlInitializeSRWLock((PRTL_SRWLOCK)TableContext + 9);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 10),
    PerfpCompareCounterSets,
    PerfpAllocateMemory,
    (PRTL_AVL_FREE_ROUTINE)PerfpFreeMemory,
    TableContext);
  RtlAcquireSRWLockExclusive(&PerfProviderLock);
  v11 = (_UNKNOWN ***)off_1801B52C0;
  *TableContext = &PerfProviderList;
  TableContext[1] = v11;
  if ( *v11 != &PerfProviderList )
    __fastfail(3u);
  *v11 = (_UNKNOWN **)TableContext;
  off_1801B52C0 = (_UNKNOWN **)TableContext;
  RtlReleaseSRWLockExclusive(&PerfProviderLock);
  result = 0LL;
  *a1 = TableContext;
  return result;
}
