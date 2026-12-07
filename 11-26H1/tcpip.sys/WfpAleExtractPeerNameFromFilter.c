/*
 * XREFs of WfpAleExtractPeerNameFromFilter
 * Callers:
 *     WfpFindPeerNameFromCache
 * Callees:
 *     WfpAleCopyPeerTargetName
 *     WfpReportError
 */

__int64 __fastcall WfpAleExtractPeerNameFromFilter(__int64 a1, PVOID **a2)
{
  __int64 v2; // rbx
  __int64 i; // r8
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = 0LL;
  *a2 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 28); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( *(_WORD *)(v4 + 24 * i) == 3 )
    {
      v5 = WfpAleCopyPeerTargetName(
             (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocateWithQuota2,
             *(const void ***)(v4 + 24 * i + 16),
             *(const void ***)(v4 + 24 * i + 16),
             0,
             1,
             a2);
      v2 = v5;
      if ( v5 )
      {
        WfpReportError(v5, "WfpAleExtractPeerNameFromFilter");
      }
      return v2;
    }
  }
  return v2;
}
