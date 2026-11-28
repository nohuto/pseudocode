/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009DF00 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1800CED00 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor$2 @ 0x1800E7381 (_Microsoft--Diagnostics--CAsimovHttpClient--UploadEventBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$1 @ 0x1800EA8BD (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$3 @ 0x1800EAC4C (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$1 @ 0x1800EAEFB (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$1.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$4 @ 0x1800EDC1B (_CTpTransport--DoExchange_--_1_--dtor$4.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$6 @ 0x1800EDC33 (_CTpTransport--DoExchange_--_1_--dtor$6.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$8 @ 0x1800EDC4B (_CTpTransport--DoExchange_--_1_--dtor$8.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800CE930 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
