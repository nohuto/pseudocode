/*
 * XREFs of ??_GCBluetoothQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180195240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x180195040 (--1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBluetoothQuickAction *__fastcall SystemSettings::DataModel::CBluetoothQuickAction::`scalar deleting destructor'(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        char a2)
{
  SystemSettings::DataModel::CBluetoothQuickAction::~CBluetoothQuickAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
