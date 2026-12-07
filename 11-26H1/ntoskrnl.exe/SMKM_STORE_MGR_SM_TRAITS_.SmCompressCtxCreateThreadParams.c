/*
 * XREFs of ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     SmAllocEx
 */

_QWORD *__fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(__int64 a1, int a2)
{
  _EX_RUNDOWN_REF *v2; // rsi
  SIZE_T v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rdx

  v2 = (_EX_RUNDOWN_REF *)(a1 + 144);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 144)) )
  {
    return 0LL;
  }
  v5 = 40LL;
  if ( a2 )
  {
    v5 = *(unsigned int *)(a1 + 164) + 4136LL;
  }
  v6 = SmAllocEx(v5, 'tCms', *(_DWORD *)(a1 + 168) | 0x80000000);
  v7 = v6;
  if ( !v6 )
  {
    ExReleaseRundownProtection_0(v2);
    return 0LL;
  }
  v6[1] = 0LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[4] = 0LL;
  *v6 = a1;
  if ( a2 )
  {
    v6[3] = v6 + 5;
    v6[4] = (char *)v6 + *(unsigned int *)(a1 + 164) + 40;
  }
  return v7;
}
