/*
 * XREFs of ??1?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAA@XZ @ 0x18008CD38
 * Callers:
 *     _Microsoft::Diagnostics::CEventDecoder::CEventDecoder_::_1_::dtor$1 @ 0x1800E93FC (_Microsoft--Diagnostics--CEventDecoder--CEventDecoder_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall Performance::TdhTools::CTdhFieldPresenterImpl<Microsoft::Diagnostics::CEventDecoder>::~CTdhFieldPresenterImpl<Microsoft::Diagnostics::CEventDecoder>()
{
  return WSACleanup();
}
