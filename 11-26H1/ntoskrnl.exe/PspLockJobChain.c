/*
 * XREFs of PspLockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspChargeJobWakeCounter
 *     PspGetCpuAndMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspLockJobsAndProcessExclusive
 *     PspSetUILimitJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     PspLockJobAssignment
 *     PspUnlockJobAssignment
 */

char __fastcall PspLockJobChain(_QWORD *a1, __int64 a2, char a3)
{
  char v5; // bp
  unsigned __int64 v6; // rax
  char result; // al
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rsi

  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  if ( (a3 & 1) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    PspLockJobAssignment(a2);
  }
  v6 = a1[167];
  if ( v6 )
  {
    if ( v6 > 1 )
    {
      ExAcquireFastResourceExclusive(a1[164] + 56LL, 0LL, 1);
      v8 = a1[167];
      if ( v8 > 2 )
      {
        for ( i = v8 - 2; i; --i )
        {
          ExAcquireFastResourceExclusive(*(_QWORD *)(a1[168] + 8 * i - 8) + 56LL, 0LL, 1);
        }
      }
    }
    ExAcquireFastResourceExclusive(a1[163] + 56LL, 0LL, 1);
  }
  result = ExAcquireFastResourceExclusive((ULONG_PTR)(a1 + 7), 0LL, 1);
  if ( !v5 )
  {
    return (unsigned __int8)PspUnlockJobAssignment(a2);
  }
  return result;
}
