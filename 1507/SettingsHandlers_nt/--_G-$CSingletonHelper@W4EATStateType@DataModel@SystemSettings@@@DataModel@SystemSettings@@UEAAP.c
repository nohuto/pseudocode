/*
 * XREFs of ??_G?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800305E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AD18 (--1-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@X.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::~CSingletonHelper<enum SystemSettings::DataModel::EATStateType>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
