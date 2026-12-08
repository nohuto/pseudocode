/*
 * XREFs of ??1CRunDlg@@AEAA@XZ
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ
 * Callees:
 *     ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 */

void __fastcall CRunDlg::~CRunDlg(CRunDlg *this)
{
  *(_QWORD *)this = &CRunDlg::`vftable';
  CRunDlg::DestroyThemeData((HTHEME *)this);
  std::_Optional_destruct_base<MaliciousTextScanning::Scanner,0>::~_Optional_destruct_base<MaliciousTextScanning::Scanner,0>((CRunDlg *)((char *)this + 280));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 33);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)((char *)this + 104));
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)this + 12);
}
