/*
 * XREFs of ??_ECCortanaExperienceFlow@@UEAAPEAXI@Z @ 0x18044EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18044EE30 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CCortanaExperienceFlow *__fastcall CCortanaExperienceFlow::`vector deleting destructor'(
        CCortanaExperienceFlow *this,
        char a2)
{
  *((_DWORD *)this + 31) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
