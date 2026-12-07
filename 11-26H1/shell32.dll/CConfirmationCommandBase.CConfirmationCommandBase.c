/*
 * XREFs of ??0CConfirmationCommandBase@@IEAA@XZ
 * Callers:
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::CConfirmationCommandBase(CConfirmationCommandBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  return this;
}
