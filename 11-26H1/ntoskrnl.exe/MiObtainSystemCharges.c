/*
 * XREFs of MiObtainSystemCharges
 * Callers:
 *     MiGetLargePagesForSystemMapping
 *     MiGetPageTablePages
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainSystemCharges(ULONG_PTR *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // r8

  if ( !(unsigned int)MiChargeCommit(a1, a2, 1LL, a4) )
  {
    return 0LL;
  }
  v7 = 128LL;
  if ( a3 != 1 )
  {
    v7 = 0LL;
  }
  if ( !(unsigned int)MiChargeResident(a1, a2, v7) )
  {
    MiReturnCommit((__int64)a1, a2, 0);
    return 0LL;
  }
  if ( a3 != 1 )
  {
    if ( a3 == 3 )
    {
      _InterlockedAdd64(&qword_140E36A70, a2);
    }
    else
    {
      _InterlockedAdd64(&qword_140E36A60, a2);
    }
  }
  return 1LL;
}
