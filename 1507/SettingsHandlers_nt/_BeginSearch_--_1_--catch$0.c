/*
 * XREFs of _BeginSearch_::_1_::catch$0 @ 0x1802146C7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn BeginSearch_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = **(_DWORD **)(a2 + 96);
  throw (long *)(a2 + 48);
}
