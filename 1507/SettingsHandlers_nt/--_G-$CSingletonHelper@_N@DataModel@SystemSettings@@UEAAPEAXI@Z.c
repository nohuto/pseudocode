/*
 * XREFs of ??_G?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A0B8 (--1-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<bool>::`scalar deleting destructor'(void *a1, char a2)
{
  SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
