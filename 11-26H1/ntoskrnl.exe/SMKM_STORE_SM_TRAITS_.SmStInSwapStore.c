/*
 * XREFs of ?SmStInSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ExFreePoolWithTag
 *     MmInSwapVirtualAddresses
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStInSwapStore(__int64 a1)
{
  PVOID *v1; // rsi
  unsigned int v3; // edi

  v1 = *(PVOID **)(a1 + 3040);
  if ( (unsigned __int64)v1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return (unsigned int)-1073741661;
  }
  else if ( v1 == (PVOID *)_InterlockedCompareExchange64(
                             (volatile signed __int64 *)(a1 + 3040),
                             -1LL,
                             (signed __int64)v1) )
  {
    if ( *v1 )
    {
      v3 = MmInSwapVirtualAddresses(KeGetCurrentThread()->ApcState.Process, *v1);
    }
    else
    {
      v3 = -1073741661;
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 3040), 0LL);
    StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
    StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
    ExFreePoolWithTag(v1, 0);
  }
  else
  {
    return (unsigned int)-1073740682;
  }
  return v3;
}
