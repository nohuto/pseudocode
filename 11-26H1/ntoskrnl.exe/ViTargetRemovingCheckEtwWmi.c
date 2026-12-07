/*
 * XREFs of ViTargetRemovingCheckEtwWmi
 * Callers:
 *     VfTargetDriversRemove
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExFreePoolWithTag
 */

void __fastcall ViTargetRemovingCheckEtwWmi(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // r9
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 **v8; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 && (MmVerifierData & 0x800) != 0 )
  {
    CarReportRuleViolationFromNt(0xC4u, 0xDAuLL, a2, v2, 0LL, 11, a2);
  }
  v5 = (__int64 **)(a1 + 16);
  if ( *v5 != (__int64 *)v5 )
  {
    if ( (MmVerifierData & 0x800) != 0 )
    {
      CarReportRuleViolationFromNt(0xC4u, 0xDDuLL, (*v5)[3], a2, (*v5)[2], 11, a2);
    }
    do
    {
      v6 = *v5;
      v7 = **v5;
      if ( *(__int64 **)(v7 + 8) != *v5 || (v8 = (__int64 **)v6[1], *v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0);
    }
    while ( *v5 != (__int64 *)v5 );
  }
}
