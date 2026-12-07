/*
 * XREFs of HalpIommuProcessReservations
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     HalpIommuProcessReservationsInternal
 */

__int64 __fastcall HalpIommuProcessReservations(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 result; // rax

  v1 = (__int64 *)HalpIommuList;
  result = 0LL;
  while ( v1 != (__int64 *)&HalpIommuList )
  {
    if ( v1[43] )
    {
      result = HalpIommuProcessReservationsInternal(v1, a1);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    v1 = (__int64 *)*v1;
  }
  return result;
}
