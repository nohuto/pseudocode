/*
 * XREFs of IPSecCreateSaV4 @ 0x14026881C
 * Callers:
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpPoolAllocQualified @ 0x1401337A4 (WfpPoolAllocQualified.c)
 */

__int64 __fastcall IPSecCreateSaV4(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  *a1 = 0LL;
  v1 = WfpPoolAllocQualified(1136LL, 64LL, 1634939977LL, a1);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, (int)"IPSecCreateSaV4", 124);
  return v2;
}
