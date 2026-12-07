/*
 * XREFs of IommupHvMapDevice
 * Callers:
 *     IommupMapDeviceInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvMapDevice(__int64 a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  char v4; // si
  int v7; // ebx

  v4 = 0;
  if ( HalpHvCpuManager )
  {
    v7 = guard_dispatch_icall_no_overrides(
           a1,
           14LL,
           (*a4 & 0x800 | ((*a4 & 0xF8 | ((*a4 & 0x20000 | (*a4 >> 1) & 0xF800u) >> 3)) >> 2)) >> 1);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    v4 = 1;
  }
  v7 = guard_dispatch_icall_no_overrides(a1, 0LL);
  if ( v7 >= 0 )
  {
    v7 = guard_dispatch_icall_no_overrides(a1, *a3);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
    guard_dispatch_icall_no_overrides(a1);
  }
  if ( v4 )
  {
    guard_dispatch_icall_no_overrides(a1, 5LL);
  }
  return (unsigned int)v7;
}
