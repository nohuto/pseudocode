/*
 * XREFs of _AgileProfferServiceImpl::RevokeService_::_1_::catch$8 @ 0x1803BED7E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014D684 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AgileProfferServiceImpl::RevokeService_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x33,
                           (int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           a4);
  return 0LL;
}
