/*
 * XREFs of IPsecAllocateAndFillRebalanceContext @ 0x1C01FD0B8
 * Callers:
 *     IPsecStartOffloadHeurestics @ 0x1C0208A6C (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAllocateAndFillRebalanceContext(__int64 a1, void **a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = WfpPoolAllocNonPaged(0xB0uLL, 0x63527349u, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecAllocateAndFillRebalanceContext");
  }
  else
  {
    memset(*a2, 0, 0xB0uLL);
    *(_QWORD *)*a2 = *(_QWORD *)(a1 + 48);
  }
  return v5;
}
