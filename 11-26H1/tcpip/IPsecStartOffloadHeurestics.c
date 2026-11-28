/*
 * XREFs of IPsecStartOffloadHeurestics @ 0x14027245C
 * Callers:
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPsecItomModifyFlagsAtomic @ 0x140156184 (IPsecItomModifyFlagsAtomic.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 */

__int64 __fastcall IPsecStartOffloadHeurestics(__int64 a1)
{
  __int64 v1; // rbx
  signed __int32 *v3; // rbp
  __int64 v4; // rax
  char *v5; // rdi
  __int64 result; // rax
  char *v7; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  if ( gIPsecOffloadStatus )
    return v1;
  if ( *(_DWORD *)(a1 + 80) != 2 )
    return v1;
  v3 = (signed __int32 *)(a1 + 208);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 208), 2, 1) )
    return v1;
  v4 = WfpPoolAllocNonPaged(176LL, 0x63527349u, (__int64 *)&v7);
  v5 = v7;
  v1 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, (int)"IPsecAllocateAndFillRebalanceContext", 1056);
    goto LABEL_8;
  }
  *(_QWORD *)v7 = *(_QWORD *)(a1 + 48);
  result = WfpStartTimer((__int64)IPSecRebalanceOffloadedSas, 1u, (_LIST_ENTRY *)v5, dword_14022FFC0, (PKTIMER)(v5 + 8));
  v1 = result;
  if ( result )
  {
LABEL_8:
    if ( !v5 || (v7 = v5, WfpNamedPoolFree(0x63527349u, (PVOID *)&v7), v1) )
    {
      IPsecItomModifyFlagsAtomic(v3, 2, 0);
      WfpReportErrorIPSec(v1, (int)"IPsecStartOffloadHeurestics", 2111);
    }
    return v1;
  }
  return result;
}
