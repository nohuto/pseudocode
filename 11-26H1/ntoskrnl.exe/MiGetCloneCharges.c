/*
 * XREFs of MiGetCloneCharges
 * Callers:
 *     MiCombineInitialInstance
 *     MiHandleForkPagefilePte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiIncrementCombinedPte
 *     MiReferenceCloneProto
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 *     MiReturnResident
 */

__int64 __fastcall MiGetCloneCharges(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v6; // edi

  v6 = a2 & 1;
  if ( (a2 & 1) == 0 || (unsigned int)MiChargeCommit((ULONG_PTR *)a1, 1uLL, 0) )
  {
    if ( (a2 & 2) != 0 )
    {
      if ( !(unsigned int)MiChargeCommit((ULONG_PTR *)a1, 1uLL, 0) )
      {
        if ( v6 )
        {
          MiReturnCommit(a1, 1uLL, 0);
        }
        return 0LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 23480), 1uLL);
    }
    if ( (a2 & 4) == 0 )
    {
      return 1LL;
    }
    if ( (unsigned int)MiChargeResident((ULONG_PTR *)a1, 1uLL, 0LL) )
    {
      if ( (int)MiGetCrossPartitionCharges(a1, 6, 0, 1LL) >= 0 )
      {
        return 1LL;
      }
      if ( v6 )
      {
        MiReturnCommit(a1, 1uLL, 0);
      }
      if ( (a2 & 2) != 0 )
      {
        MiReturnCommit(a1, 1uLL, 0);
        _InterlockedDecrement64((volatile signed __int64 *)(a1 + 23480));
      }
      MiReturnResident(a1, 1uLL);
    }
    else
    {
      if ( v6 )
      {
        MiReturnCommit(a1, 1uLL, 0);
      }
      if ( (a2 & 2) != 0 )
      {
        MiReturnCommit(a1, 1uLL, 0);
        _InterlockedDecrement64((volatile signed __int64 *)(a1 + 23480));
      }
    }
  }
  return 0LL;
}
