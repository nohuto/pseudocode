/*
 * XREFs of IPSecCreateSaV6
 * Callers:
 *     IPSecCreateSa
 * Callees:
 *     WfpPoolAllocQualified
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateSaV6(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  *a1 = 0LL;
  v1 = WfpPoolAllocQualified(0x470uLL, POOL_FLAG_NON_PAGED, 0x61733649u, a1);
  v2 = v1;
  if ( v1 )
  {
    WfpReportErrorIPSec(v1, "IPSecCreateSaV6", 113LL);
  }
  return v2;
}
