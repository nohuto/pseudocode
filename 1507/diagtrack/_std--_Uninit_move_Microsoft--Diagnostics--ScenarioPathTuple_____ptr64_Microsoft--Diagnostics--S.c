/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple__Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$0 @ 0x1800E6870
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple__Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (_QWORD *)(v3 + 32);
    do
    {
      if ( *v4 >= 8uLL )
        operator delete((void *)*(v4 - 3));
      *v4 = 7LL;
      *(v4 - 1) = 0LL;
      *((_WORD *)v4 - 12) = 0;
      v4 += 5;
    }
    while ( v4 - 4 != *(_QWORD **)(a2 + 80) );
  }
  throw;
}
