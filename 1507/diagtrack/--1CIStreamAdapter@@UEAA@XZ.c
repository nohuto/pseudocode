/*
 * XREFs of ??1CIStreamAdapter@@UEAA@XZ @ 0x1800CF000
 * Callers:
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$2 @ 0x1800EA8C9 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$4 @ 0x1800EAC58 (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$2 @ 0x1800EAF07 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$2.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$5 @ 0x1800EDC27 (_CTpTransport--DoExchange_--_1_--dtor$5.c)
 *     _CTpTransport::DoExchange_::_1_::dtor$9 @ 0x1800EDC57 (_CTpTransport--DoExchange_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall CIStreamAdapter::~CIStreamAdapter(CIStreamAdapter *this)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
}
