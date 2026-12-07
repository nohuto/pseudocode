/*
 * XREFs of SmmIoMmuUnmapStagingArray
 * Callers:
 *     SmmIommuMapStagingArray
 *     SmmUnmapPagesFromIommuInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmIoMmuReferencePages
 *     SmmUnmapIommu
 */

__int64 __fastcall SmmIoMmuUnmapStagingArray(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 result; // rax

  do
  {
    if ( (int)SmmIoMmuReferencePages(a1 + 64, a2, 0) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 693;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(((NTSTATUS)(Status)) >= 0)", 693LL, 0LL, 0LL, 0LL, 0LL);
    }
    v4 = *(_DWORD *)(a2 + 28);
    if ( v4 )
    {
      SmmUnmapIommu(a1, 0LL, *(_QWORD *)(a2 + 8), v4);
    }
    result = *(unsigned int *)(a2 + 16);
  }
  while ( *(_DWORD *)(a2 + 24) != (_DWORD)result );
  return result;
}
