/*
 * XREFs of MiDeleteAweBitMap
 * Callers:
 *     MiDeleteAweInfo
 *     MiResizeAweBitMap
 * Callees:
 *     ExFreePoolWithTag
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiDeleteAweBitMap(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v4; // rbx

  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( a2 )
    {
      MiConfirmQuotaProcess((_BYTE *)(a1 + 56), a2);
      v4 = 8 * (((*(_QWORD *)(a1 + 24) & 0x3F) != 0) + (*(_QWORD *)(a1 + 24) >> 6));
      MiConfirmQuotaAmount((_BYTE *)(a1 + 56), v4);
      PsReturnProcessNonPagedPoolQuota(a2, v4);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  }
}
