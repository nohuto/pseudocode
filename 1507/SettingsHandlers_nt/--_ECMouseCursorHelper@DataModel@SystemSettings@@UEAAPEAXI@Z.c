/*
 * XREFs of ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002EC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x1800091C8 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseCursorHelper *__fastcall SystemSettings::DataModel::CMouseCursorHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
