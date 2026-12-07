/*
 * XREFs of DxgkEngResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     IsUserResetPointerSupported
 *     UserResetPointer
 */

__int64 (*__fastcall DxgkEngResetPointer(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // rcx

  result = (__int64 (*)(void))IsUserResetPointerSupported(a1);
  if ( (int)result >= 0 )
  {
    return UserResetPointer(v2);
  }
  return result;
}
