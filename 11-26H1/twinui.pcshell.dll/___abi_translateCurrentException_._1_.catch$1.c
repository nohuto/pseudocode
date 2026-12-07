/*
 * XREFs of ___abi_translateCurrentException_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_FailFast@@YAXXZ_0
 *     RoOriginateError_0
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall __abi_translateCurrentException_::_1_::catch_1(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 64) )
  {
    __abi_FailFast();
    __debugbreak();
  }
  RoOriginateError_0(2147942414LL, 0LL);
  return &loc_1802CDC55;
}
