/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::CParsingError_____ptr64_Microsoft::Diagnostics::CParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::CParsingError__Microsoft::Diagnostics::CParsingError__::_1_::catch$0 @ 0x1800EE5D4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::CParsingError_____ptr64_Microsoft::Diagnostics::CParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::CParsingError__Microsoft::Diagnostics::CParsingError__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 48LL )
  {
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      operator delete(*(void **)i);
    *(_QWORD *)(i + 24) = 7LL;
    *(_QWORD *)(i + 16) = 0LL;
    *(_WORD *)i = 0;
  }
  throw;
}
