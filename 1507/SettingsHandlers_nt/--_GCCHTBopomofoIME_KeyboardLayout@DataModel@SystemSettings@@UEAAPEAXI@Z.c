/*
 * XREFs of ??_GCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAA@XZ @ 0x18012C8A8 (--1CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::~CCHTBopomofoIME_KeyboardLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
