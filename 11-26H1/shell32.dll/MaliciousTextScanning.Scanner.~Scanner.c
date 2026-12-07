/*
 * XREFs of ??1Scanner@MaliciousTextScanning@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHAMSICONTEXT__@@P6AXPEAU1@@Z$1?UninitializeAmsiContext@details@MaliciousTextScanning@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall MaliciousTextScanning::Scanner::~Scanner(MaliciousTextScanning::Scanner *this)
{
  HAMSICONTEXT v2; // rdx

  std::wstring::_Tidy_deallocate((char **)this + 2);
  wil::details::unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>(
    (MaliciousTextScanning::details **)this + 1,
    v2);
  wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>,wil::err_returncode_policy>((volatile signed __int32 **)this);
}
