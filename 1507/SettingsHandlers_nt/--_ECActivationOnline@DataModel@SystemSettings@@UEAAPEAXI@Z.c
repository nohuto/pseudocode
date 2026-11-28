/*
 * XREFs of ??_ECActivationOnline@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180038E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationOnline@DataModel@SystemSettings@@UEAA@XZ @ 0x180038264 (--1CActivationOnline@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationOnline *__fastcall SystemSettings::DataModel::CActivationOnline::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationOnline *this,
        char a2)
{
  SystemSettings::DataModel::CActivationOnline::~CActivationOnline(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
