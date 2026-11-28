/*
 * XREFs of ??1CCompoundStream@@UEAA@XZ @ 0x1800CEDA0
 * Callers:
 *     _CTpTransport::DoExchange_::_1_::dtor$7 @ 0x1800EDC3F (_CTpTransport--DoExchange_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall CCompoundStream::~CCompoundStream(CCompoundStream *this)
{
  *(_QWORD *)this = &CByteStream::`vftable';
}
