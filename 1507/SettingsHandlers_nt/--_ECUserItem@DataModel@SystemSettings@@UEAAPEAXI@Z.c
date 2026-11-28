/*
 * XREFs of ??_ECUserItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BCB04 (--1CUserItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUserItem *__fastcall SystemSettings::DataModel::CUserItem::`vector deleting destructor'(
        SystemSettings::DataModel::CUserItem *this,
        char a2)
{
  SystemSettings::DataModel::CUserItem::~CUserItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
