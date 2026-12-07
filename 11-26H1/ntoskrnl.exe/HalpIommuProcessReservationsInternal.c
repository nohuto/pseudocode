/*
 * XREFs of HalpIommuProcessReservationsInternal
 * Callers:
 *     HalpIommuProcessReservations
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuDetermineReservedPciRid
 *     HalpIommuProcessMemoryErrata
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpIommuProcessReservationsInternal(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *MemoryInternal; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  result = guard_dispatch_icall_no_overrides(a1[2], &v6, 0LL);
  if ( (_DWORD)result == -1073741789 )
  {
    MemoryInternal = (_DWORD *)HalpMmAllocateMemoryInternal(8 * v6 + 8, 1u);
    a1[66] = (__int64)MemoryInternal;
    if ( MemoryInternal )
    {
      *MemoryInternal = v6;
      result = guard_dispatch_icall_no_overrides(a1[2], &v6, a1[66] + 8);
      if ( (int)result >= 0 )
      {
        result = HalpIommuProcessMemoryErrata(v6, a1[66] + 8, a2);
        if ( (int)result >= 0 )
        {
          return HalpIommuDetermineReservedPciRid(a1);
        }
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
