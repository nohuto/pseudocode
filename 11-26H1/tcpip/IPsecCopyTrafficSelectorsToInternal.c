/*
 * XREFs of IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x14019DAA8 (IPsecIsTSPolicyIPRangeOnly.c)
 */

__int64 __fastcall IPsecCopyTrafficSelectorsToInternal(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rax
  PVOID *v8; // r15
  unsigned int i; // r8d
  char *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  PVOID *v15; // r14
  unsigned int j; // r8d
  char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax

  *a3 = 1;
  *(_OWORD *)a2 = 0LL;
  v3 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  v7 = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)v7 )
  {
    v8 = (PVOID *)(a2 + 8);
    v3 = WfpPoolAllocNonPaged(44 * v7, 0x73547049u, (__int64 *)(a2 + 8));
    if ( v3 )
    {
      v15 = (PVOID *)(a2 + 24);
      goto LABEL_13;
    }
    for ( i = 0; i < *(_DWORD *)(a1 + 4); *(_OWORD *)&v10[v12 + 28] = *(_OWORD *)(v12 + v13 + 28) )
    {
      v10 = (char *)*v8;
      v11 = i++;
      v12 = 44 * v11;
      v13 = *(_QWORD *)(a1 + 8);
      *(_OWORD *)&v10[v12] = *(_OWORD *)(v12 + v13);
      *(_OWORD *)&v10[v12 + 16] = *(_OWORD *)(v12 + v13 + 16);
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
  }
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  v14 = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)v14 )
    return v3;
  v15 = (PVOID *)(a2 + 24);
  v3 = WfpPoolAllocNonPaged(44 * v14, 0x73547049u, (__int64 *)(a2 + 24));
  if ( !v3 )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 16); *(_OWORD *)&v17[v19 + 28] = *(_OWORD *)(v19 + v20 + 28) )
    {
      v17 = (char *)*v15;
      v18 = j++;
      v19 = 44 * v18;
      v20 = *(_QWORD *)(a1 + 24);
      *(_OWORD *)&v17[v19] = *(_OWORD *)(v19 + v20);
      *(_OWORD *)&v17[v19 + 16] = *(_OWORD *)(v19 + v20 + 16);
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
    return v3;
  }
  v8 = (PVOID *)(a2 + 8);
LABEL_13:
  if ( *v8 )
    WfpNamedPoolFree(0x73547049u, v8);
  if ( *v15 )
    WfpNamedPoolFree(0x73547049u, v15);
  if ( v3 )
    WfpReportErrorIPSec(v3, (int)"IPsecCopyTrafficSelectorsToInternal", 5051);
  return v3;
}
