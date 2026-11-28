/*
 * XREFs of ??1CTpSection@@UEAA@XZ @ 0x1800D1BC4
 * Callers:
 *     _CTpRequestSection::_CTpRequestSection_::_1_::dtor$0 @ 0x1800EDB49 (_CTpRequestSection--_CTpRequestSection_--_1_--dtor$0.c)
 *     _CTpResponseSection::_CTpResponseSection_::_1_::dtor$0 @ 0x1800EDC69 (_CTpResponseSection--_CTpResponseSection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpSection::~CTpSection(CTpSection *this)
{
  *(_QWORD *)this = &CTpSection::`vftable';
  CTpNamespaceTree::~CTpNamespaceTree((CTpSection *)((char *)this + 16));
}
