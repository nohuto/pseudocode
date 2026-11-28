/*
 * XREFs of ??1CTpSettings@@UEAA@XZ @ 0x1800D1308
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ??_GCTpSettings@@UEAAPEAXI@Z @ 0x1800D12D0 (--_GCTpSettings@@UEAAPEAXI@Z.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$0 @ 0x1800EDBEB (_CTpTransport--DoExchange_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CTpSettings::~CTpSettings(void **this)
{
  *this = &CTpSettings::`vftable';
  CString::UnInitialize(this + 7, 1);
  CString::UnInitialize(this + 5, 1);
  CString::UnInitialize(this + 3, 1);
  CString::UnInitialize(this + 1, 1);
}
