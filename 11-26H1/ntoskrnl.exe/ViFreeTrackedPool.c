/*
 * XREFs of ViFreeTrackedPool
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsAddressValidEx
 *     RtlpInterlockedPushEntrySList
 */

volatile signed __int32 *__fastcall ViFreeTrackedPool(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        char a3,
        int a4)
{
  ULONG_PTR v5; // rsi
  __int64 *v7; // rdi
  ULONG_PTR v8; // r14
  unsigned __int64 v9; // r15
  _SLIST_HEADER *v10; // rbp
  _QWORD *v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // rdx
  volatile signed __int32 *result; // rax
  volatile signed __int64 *v15; // rcx
  __int64 v16; // r8

  v5 = BugCheckParameter3;
  if ( a4 == 1 )
  {
    v7 = (__int64 *)(BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL | 0x10);
  }
  else if ( (BugCheckParameter2 & 0xFFF) != 0 )
  {
    v5 = BugCheckParameter3 - 16;
    v7 = (__int64 *)(BugCheckParameter3 - 16 + BugCheckParameter2 - 8);
  }
  else
  {
    v7 = (__int64 *)(BugCheckParameter2 + BugCheckParameter3 - 8);
  }
  v8 = *v7;
  v9 = *v7 & 0xFFFFFFFFFFFFF000uLL;
  v10 = *(_SLIST_HEADER **)(v9 + 8);
  if ( (VfRuleClasses & 1) != 0 )
  {
    if ( (v8 & 3) != 0 || !MmIsAddressValidEx(*v7) )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13AuLL, BugCheckParameter2, v8, (ULONG_PTR)v7, 0, 0LL);
    }
    if ( *(_QWORD *)(v9 + 16) != 556929861LL )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13BuLL, BugCheckParameter2, v9 + 16, (ULONG_PTR)v7, 0, 0LL);
    }
    if ( ((unsigned __int8)v10 & 3) != 0 || !MmIsAddressValidEx((__int64)&v10[2].Region) )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13CuLL, BugCheckParameter2, (ULONG_PTR)v10, v9 + 8, 0, 0LL);
    }
    if ( v10[2].Region != 2557876544 )
    {
      CarReportRuleViolationFromNt(
        0xC4u,
        0x13DuLL,
        BugCheckParameter2,
        (ULONG_PTR)&v10[2].Region,
        0x98761940uLL,
        0,
        0LL);
    }
    if ( *(_QWORD *)v8 != BugCheckParameter2 )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13EuLL, BugCheckParameter2, *(_QWORD *)v8, v8, 0, 0LL);
    }
    v11 = (_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v8 + 16) != v5 )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13FuLL, BugCheckParameter2, v5, v8 + 16, 0, 0LL);
    }
  }
  else
  {
    v11 = (_QWORD *)(v8 + 16);
  }
  *v11 |= 1uLL;
  RtlpInterlockedPushEntrySList(v10 + 5, (PSLIST_ENTRY)v8);
  v12 = -(__int64)v5;
  if ( (a3 & 1) != 0 )
  {
    v13 = 112LL;
    result = &dword_140F08FC4;
    v15 = &qword_140F08FD8;
    v16 = 128LL;
  }
  else
  {
    v13 = 116LL;
    result = &dword_140F08FC8;
    v15 = &qword_140F08FE0;
    v16 = 136LL;
  }
  _InterlockedAdd64((volatile signed __int64 *)((char *)v10 + v16), v12);
  _InterlockedDecrement((volatile signed __int32 *)((char *)v10 + v13));
  _InterlockedAdd64(v15, v12);
  _InterlockedDecrement(result);
  _InterlockedIncrement(&dword_140F08FB0);
  return result;
}
