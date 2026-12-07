/*
 * XREFs of ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ExAllocatePool3
 *     RtlSetAllBits
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStOutSwapPrepareStore(__int64 a1)
{
  char *Pool3; // rax
  signed __int64 v3; // rdi
  unsigned int v4; // ecx

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 3040), -1LL, 0LL) )
  {
    return (unsigned int)-1073740682;
  }
  else
  {
    Pool3 = (char *)ExAllocatePool3(
                      POOL_FLAG_NON_PAGED,
                      4 * (((unsigned __int64)*(unsigned int *)(a1 + 2644) + 31) >> 5) + 24,
                      'wSms',
                      &ExtendedParameters,
                      1u);
    v3 = (signed __int64)Pool3;
    if ( Pool3 )
    {
      *(_OWORD *)Pool3 = 0LL;
      *((_QWORD *)Pool3 + 2) = 0LL;
      *((_DWORD *)Pool3 + 2) = *(_DWORD *)(a1 + 2644);
      *((_QWORD *)Pool3 + 2) = Pool3 + 24;
      RtlSetAllBits((PRTL_BITMAP)(Pool3 + 8));
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 3040), v3, -1LL);
      return 0;
    }
    else
    {
      v4 = -1073741670;
      _InterlockedExchange64((volatile __int64 *)(a1 + 3040), 0LL);
    }
  }
  return v4;
}
