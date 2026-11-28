/*
 * XREFs of ??_ECAddDomainAccount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BDD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC66C (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAddDomainAccount *__fastcall SystemSettings::DataModel::CAddDomainAccount::`vector deleting destructor'(
        SystemSettings::DataModel::CAddDomainAccount *this,
        char a2)
{
  SystemSettings::DataModel::CAddDomainAccount::~CAddDomainAccount(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
