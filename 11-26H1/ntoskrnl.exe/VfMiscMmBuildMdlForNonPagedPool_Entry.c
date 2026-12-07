/*
 * XREFs of VfMiscMmBuildMdlForNonPagedPool_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmDeterminePoolType
 */

__int64 __fastcall VfMiscMmBuildMdlForNonPagedPool_Entry(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 *v2; // r8
  ULONG_PTR v3; // r9
  __int64 v4; // r10

  result = KeGetCurrentIrql();
  if ( !(_BYTE)result )
  {
    result = MmDeterminePoolType(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL));
    if ( result != 64 )
    {
      return CarReportRuleViolationFromNt(196, 127LL, 0LL, v3, v4, 0xBu, *v2);
    }
  }
  return result;
}
