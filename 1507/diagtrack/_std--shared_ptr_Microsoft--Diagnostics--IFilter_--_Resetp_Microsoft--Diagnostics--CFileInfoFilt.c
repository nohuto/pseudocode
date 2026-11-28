/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CFileInfoFilter__::_1_::catch$0 @ 0x1800E9319
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFileInfoFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008840C (--_GCFileInfoFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CFileInfoFilter__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rcx

  v2 = *(void ***)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CFileInfoFilter::`scalar deleting destructor'(v2);
  throw;
}
