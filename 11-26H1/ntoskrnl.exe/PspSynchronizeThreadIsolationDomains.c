/*
 * XREFs of PspSynchronizeThreadIsolationDomains
 * Callers:
 *     NtSetInformationProcess
 *     PspAssignPrimaryToken
 *     PspCombineSecurityDomains
 *     PspDisablePrimaryTokenExchange
 *     PspOneDirectionSecurityDomainCombine
 *     PsSetVmProcessorHostProcess
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAdjustUserIsolationDomainThread
 *     KiReleaseThreadLockLowerIrql
 *     PsGetNextProcessThread
 */

_QWORD *__fastcall PspSynchronizeThreadIsolationDomains(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rdx
  _QWORD *result; // rax
  __int64 v4; // rbx
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  v2 = 0LL;
  while ( 1 )
  {
    result = PsGetNextProcessThread(a1, v2);
    v4 = (__int64)result;
    if ( !result )
    {
      break;
    }
    v5 = -1;
    KiAcquireThreadLockRaiseToDpc((__int64)result, &v5);
    if ( (*(_BYTE *)(v4 + 1121) & 3) != 0 )
    {
      KiAdjustUserIsolationDomainThread(v4, *(_QWORD *)(*(_QWORD *)(v4 + 544) + 1888LL), 1);
    }
    KiReleaseThreadLockLowerIrql(v4, v5);
    v2 = (_QWORD *)v4;
    a1 = v1;
  }
  return result;
}
