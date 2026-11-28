/*
 * XREFs of ?get_NotificationState@Enrollment@@UEAAJPEAH@Z @ 0x180249080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_NotificationState(Enrollment *this, int *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 5);
  return result;
}
