/*
 * XREFs of KeSetExpectedConcurrencyCountProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     __security_check_cookie
 *     KiAcquireProcessLockExclusive
 *     KiReleaseProcessLockExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 __fastcall KeSetExpectedConcurrencyCountProcess(struct _KPROCESS *a1, unsigned int a2)
{
  int v3; // ebx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rdi
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned __int8 v7; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v8[7]; // [rsp+31h] [rbp-47h] BYREF
  _OWORD v9[3]; // [rsp+38h] [rbp-40h] BYREF

  v8[0] = 0;
  v7 = 0;
  if ( a2 <= KeMaximumProcessors )
  {
    v3 = a2 << 18;
  }
  else
  {
    v3 = (KeMaximumProcessors << 18) - 1;
  }
  IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
  KiAcquireProcessLockExclusive((__int64)a1, v8);
  KiSetProcessConcurrencyCount(a1, (union _KI_PROCESS_CONCURRENCY_COUNT)v3, &v7);
  LOBYTE(v5) = v8[0];
  IdealProcessorAssignmentBlock->AssignmentFlags.AllFlags |= 1u;
  result = KiReleaseProcessLockExclusive((__int64)a1, v5);
  if ( v7 )
  {
    memset(v9, 0, sizeof(v9));
    KiStackAttachProcess(a1, 0, (__int64)v9);
    v7 = 0;
    MmAdjustWorkingSetSizeEx(0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 0, 0, 0, &v7);
    return KiUnstackDetachProcess((__int64)v9, 0);
  }
  return result;
}
