/*
 * XREFs of ??_ECCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801311E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E018 (--1CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *__fastcall SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::~CCHTQuickIME_IsHKSCSEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
