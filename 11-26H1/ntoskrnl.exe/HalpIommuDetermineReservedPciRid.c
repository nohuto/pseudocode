/*
 * XREFs of HalpIommuDetermineReservedPciRid
 * Callers:
 *     HalpIommuProcessReservationsInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciConvertDevicePathToRid
 */

__int64 __fastcall HalpIommuDetermineReservedPciRid(__int64 *a1)
{
  unsigned int *v1; // rdi
  int v3; // edx
  unsigned int i; // ebx
  _QWORD *v5; // r14
  __int64 v6; // rcx

  v1 = (unsigned int *)a1[66];
  v3 = 0;
  for ( i = 0; i < *v1; ++i )
  {
    v5 = *(_QWORD **)&v1[2 * i + 2];
    v6 = *v5;
    if ( *(_DWORD *)*v5 == 1 )
    {
      if ( *(_WORD *)(v6 + 14) )
      {
        v3 = HalpPciConvertDevicePathToRid(v6 + 8);
        if ( v3 < 0 )
        {
          break;
        }
        if ( a1[11] )
        {
          v3 = guard_dispatch_icall_no_overrides(a1[2], *v5, 8LL, v5, v5 + 3, 0LL);
          if ( v3 < 0 )
          {
            break;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
