/*
 * XREFs of ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180027518
 * Callers:
 *     _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$0 @ 0x1800E0744 (_std--shared_ptr_CHttpRequest_--_Resetp_CHttpRequest__--_1_--catch$0.c)
 * Callees:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 */

CHttpRequest *__fastcall CHttpRequest::`scalar deleting destructor'(CHttpRequest *this)
{
  CHttpRequest::~CHttpRequest(this);
  operator delete(this);
  return this;
}
