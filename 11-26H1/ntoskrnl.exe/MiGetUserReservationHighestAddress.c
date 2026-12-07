/*
 * XREFs of MiGetUserReservationHighestAddress
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVirtualMemoryPrepare
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetUserReservationHighestAddress(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx

  if ( a2 )
  {
    v2 = 0xFFFFFFFFFFFFFFFFuLL >> a2;
    if ( 0xFFFFFFFFFFFFFFFFuLL >> a2 > 0x7FFFFFFEFFFFLL )
    {
      v2 = 0x7FFFFFFEFFFFLL;
    }
  }
  else
  {
    v2 = 0x7FFFFFFEFFFFLL;
  }
  v3 = *(_QWORD *)(a1 + 872) - 1LL;
  if ( v2 <= v3 )
  {
    return v2;
  }
  return v3;
}
