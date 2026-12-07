/*
 * XREFs of VmpProcessContextSetup
 * Callers:
 *     VmCreateMemoryRange
 *     VmPreallocateForRangeCreate
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     VmpProcessContextCleanup
 */

__int64 __fastcall VmpProcessContextSetup(__int64 a1)
{
  int v1; // esi
  _EX_RUNDOWN_REF *Process; // rdi
  BOOLEAN v4; // al
  unsigned int v5; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  PVOID v8; // rcx

  v1 = 0;
  Process = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->ApcState.Process;
  if ( !Process[206].Count )
  {
    v4 = ExAcquireRundownProtection_0(Process + 61);
    v1 = v4;
    if ( !v4 )
    {
      v5 = -1073741558;
      goto LABEL_9;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'cPmV');
    v7 = Pool2;
    if ( !Pool2 )
    {
      v5 = -1073741670;
      goto LABEL_9;
    }
    memset_0(Pool2, 0, 0xB0uLL);
    v7[15] = a1;
    v7[10] = 512LL;
    v7[18] = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[206], (signed __int64)v7, 0LL) )
    {
      VmpProcessContextCleanup((__int64)v7);
      ExFreePoolWithTag(v8, 0);
    }
  }
  v5 = 0;
LABEL_9:
  if ( v1 )
  {
    ExReleaseRundownProtection_0(Process + 61);
  }
  return v5;
}
