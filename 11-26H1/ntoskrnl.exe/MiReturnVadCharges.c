/*
 * XREFs of MiReturnVadCharges
 * Callers:
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInsertVadCharges
 * Callees:
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiGetProcessPartition
 *     MiReturnResident
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

char __fastcall MiReturnVadCharges(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // rbx
  _KPROCESS *Process; // rdi
  char result; // al
  ULONG_PTR v6; // rbp
  ULONG_PTR v7; // rdx
  __int64 ProcessPartition; // rax
  unsigned __int64 v9; // r8

  v2 = (_BYTE *)(a1 + 68);
  Process = KeGetCurrentThread()->ApcState.Process;
  result = MiConfirmQuotaProcess((_BYTE *)(a1 + 68), (ULONG_PTR)Process);
  v6 = a2[2];
  if ( v6 )
  {
    if ( v2 )
    {
      MiConfirmQuotaProcess(v2, (ULONG_PTR)Process);
      MiConfirmQuotaAmount(v2, v6);
    }
    result = PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, v6);
    if ( v2 )
    {
      *v2 = 0;
    }
  }
  v7 = a2[1];
  if ( v7 )
  {
    result = PsReturnProcessPagedPoolQuota((ULONG_PTR)Process, v7);
  }
  if ( *a2 )
  {
    ProcessPartition = MiGetProcessPartition((__int64)Process);
    return MiReturnResident(ProcessPartition, v9);
  }
  return result;
}
