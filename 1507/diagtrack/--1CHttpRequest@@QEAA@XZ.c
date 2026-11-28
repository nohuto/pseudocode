/*
 * XREFs of ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40
 * Callers:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180027518 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180027830 (-_Destroy@-$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$3 @ 0x1800EDC0F (_CTpTransport--DoExchange_--_1_--dtor$3.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x1800C8D78 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x1800CF4C4 (--1CLock@@QEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CHttpRequest::~CHttpRequest(CHttpRequest *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rsi

  if ( *((_QWORD *)this + 4) )
    CHttpRequest::AbortRequest(this);
  memset((char *)this + 328, 0, 0x208uLL);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  CHttpRequest::FreeDataBuffer(this);
  v5 = *((_QWORD *)this + 111);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 111));
    *((_QWORD *)this + 111) = 0LL;
  }
  CString::UnInitialize((CHttpRequest *)((char *)this + 928), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 912), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 312), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 264), 1);
  CLock::~CLock((CHttpRequest *)((char *)this + 200));
  CLock::~CLock((CHttpRequest *)((char *)this + 136));
  CLock::~CLock((CHttpRequest *)((char *)this + 72));
}
