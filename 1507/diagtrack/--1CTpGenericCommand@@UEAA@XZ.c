/*
 * XREFs of ??1CTpGenericCommand@@UEAA@XZ @ 0x1800CB7B8
 * Callers:
 *     ??_ECTpGenericCommand@@UEAAPEAXI@Z @ 0x1800CB780 (--_ECTpGenericCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CTpGenericCommand::~CTpGenericCommand(CTpGenericCommand *this)
{
  *(_QWORD *)this = &CTpGenericCommand::`vftable';
  CTpArgumentSet::~CTpArgumentSet((CTpGenericCommand *)((char *)this + 24));
  CString::UnInitialize((CTpGenericCommand *)((char *)this + 8), 1);
  *(_QWORD *)this = &ITpCommand::`vftable';
}
