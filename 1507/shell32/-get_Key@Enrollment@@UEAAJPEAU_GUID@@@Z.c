/*
 * XREFs of ?get_Key@Enrollment@@UEAAJPEAU_GUID@@@Z @ 0x1805E44A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_Key(Enrollment *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  *a2 = *(struct _GUID *)((char *)this + 28);
  return result;
}
