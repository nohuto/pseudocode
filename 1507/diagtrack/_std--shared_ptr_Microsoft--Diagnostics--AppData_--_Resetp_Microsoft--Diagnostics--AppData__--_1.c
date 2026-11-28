/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::AppData_::_Resetp_Microsoft::Diagnostics::AppData__::_1_::catch$0 @ 0x1800EA6DB
 * Callers:
 *     <none>
 * Callees:
 *     ??_GAppData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180097E98 (--_GAppData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::AppData_::_Resetp_Microsoft::Diagnostics::AppData__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rcx

  v2 = *(void ***)(a2 + 88);
  if ( v2 )
    Microsoft::Diagnostics::AppData::`scalar deleting destructor'(v2);
  throw;
}
