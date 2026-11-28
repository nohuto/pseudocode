/*
 * XREFs of ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x1802BBD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1802BBC7C (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::`vector deleting destructor'(
        CLambdaCommandHandler *this,
        char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
