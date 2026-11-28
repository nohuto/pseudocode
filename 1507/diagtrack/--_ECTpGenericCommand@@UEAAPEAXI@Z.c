/*
 * XREFs of ??_ECTpGenericCommand@@UEAAPEAXI@Z @ 0x1800CB780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpGenericCommand@@UEAA@XZ @ 0x1800CB7B8 (--1CTpGenericCommand@@UEAA@XZ.c)
 */

CTpGenericCommand *__fastcall CTpGenericCommand::`vector deleting destructor'(CTpGenericCommand *this, char a2)
{
  CTpGenericCommand::~CTpGenericCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
