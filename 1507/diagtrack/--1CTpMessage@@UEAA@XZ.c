/*
 * XREFs of ??1CTpMessage@@UEAA@XZ @ 0x1800D164C
 * Callers:
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$0 @ 0x1800ED976 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$0.c)
 *     _CTpResponseMessage::_CTpResponseMessage_::_1_::dtor$0 @ 0x1800EDBC9 (_CTpResponseMessage--_CTpResponseMessage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpMessage::~CTpMessage(CTpMessage *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
}
