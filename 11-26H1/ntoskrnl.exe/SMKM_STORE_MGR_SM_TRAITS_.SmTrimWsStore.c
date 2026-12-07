/*
 * XREFs of ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 * Callers:
 *     SmProcessSystemStoreTrimRequest
 *     SmStoreCompressionStop
 * Callees:
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmTrimWsStore(__int64 a1, _DWORD *a2, __int64 a3)
{
  if ( (*a2 & 0x20000) != 0 )
  {
    return SMKM_STORE<SM_TRAITS>::SmStTrimWsStore((__int64)a2, a3, a3, (__int64)a2);
  }
  else
  {
    return 3221225659LL;
  }
}
