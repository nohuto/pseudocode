/*
 * XREFs of IPsecStartOffloadHeurestics
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPsecItomModifyFlagsAtomic
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpStartTimer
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
  {
    return v1;
  }
  if ( *(_DWORD *)(a1 + 80) != 2 )
  {
    return v1;
  }
  v3 = (signed __int32 *)(a1 + 208);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 208), 2, 1) )
  {
    return v1;
  }
  v4 = WfpPoolAllocNonPaged(0xB0uLL, 'cRsI', &v7);
  v5 = v7;
  v1 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecAllocateAndFillRebalanceContext", 1056LL);
    goto LABEL_8;
  }
  *(_QWORD *)v7 = *(_QWORD *)(a1 + 48);
  result = WfpStartTimer(
             (__int64)&IPSecRebalanceOffloadedSas,
             1u,
             (_LIST_ENTRY *)v5,
             dword_14022FFC0,
             (PKTIMER)(v5 + 8));
  v1 = result;
  if ( result )
  {
LABEL_8:
    if ( !v5 || (v7 = v5, WfpNamedPoolFree('cRsI', (PVOID *)&v7), v1) )
    {
      IPsecItomModifyFlagsAtomic(v3, 2, 0);
      WfpReportErrorIPSec(v1, "IPsecStartOffloadHeurestics", 2111LL);
    }
    return v1;
  }
  return result;
}
