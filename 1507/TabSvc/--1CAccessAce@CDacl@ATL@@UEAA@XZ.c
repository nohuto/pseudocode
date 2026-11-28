/*
 * XREFs of ??1CAccessAce@CDacl@ATL@@UEAA@XZ @ 0x180019700
 * Callers:
 *     sub_180019686 @ 0x180019686 (sub_180019686.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CDacl::CAccessAce::~CAccessAce(ATL::CDacl::CAccessAce *this)
{
  *(_QWORD *)this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce(this);
}
