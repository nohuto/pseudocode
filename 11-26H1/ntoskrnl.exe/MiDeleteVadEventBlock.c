/*
 * XREFs of MiDeleteVadEventBlock
 * Callers:
 *     MiReleaseVadEventBlocks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiDeleteVadEventBlock(ULONG_PTR BugCheckParameter1, _BYTE *P)
{
  _BYTE *v2; // rdi
  char v5; // al
  ULONG_PTR v6; // rbx

  v2 = P + 11;
  MiConfirmQuotaProcess(P + 11, BugCheckParameter1);
  if ( *((_QWORD *)P + 2) )
  {
    guard_dispatch_icall_no_overrides((__int64)P);
  }
  v5 = P[10];
  if ( (v5 & 1) != 0 )
  {
    v6 = 104LL;
    if ( (v5 & 2) != 0 )
    {
      v6 = 8 * (((*((_QWORD *)P + 3) & 0x3F) != 0) + 13LL + (*((_QWORD *)P + 3) >> 6));
    }
    if ( v2 )
    {
      MiConfirmQuotaProcess(v2, BugCheckParameter1);
      MiConfirmQuotaAmount(v2, v6);
    }
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v6);
    if ( v2 )
    {
      *v2 = 0;
    }
  }
  ExFreePoolWithTag(P, 0);
}
