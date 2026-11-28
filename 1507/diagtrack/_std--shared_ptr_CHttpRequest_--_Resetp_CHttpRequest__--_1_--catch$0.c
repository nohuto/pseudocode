/*
 * XREFs of _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$0 @ 0x1800E0744
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180027518 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch_0(__int64 a1, __int64 a2)
{
  CHttpRequest *v2; // rcx

  v2 = *(CHttpRequest **)(a2 + 72);
  if ( v2 )
    CHttpRequest::`scalar deleting destructor'(v2);
  throw;
}
