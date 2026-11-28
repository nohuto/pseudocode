/*
 * XREFs of ?get_State@Enrollment@@UEAAJPEAW4EnrollmentStateTag@@@Z @ 0x1805E4610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_State(Enrollment *this, enum EnrollmentStateTag *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147942487LL;
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return result;
}
