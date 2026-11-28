/*
 * XREFs of ??_E?$CSingletonHelper@PEBG@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@PEBG@DataModel@SystemSettings@@UEAA@XZ @ 0x18000C16C (--1-$CSingletonHelper@PEBG@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::~CSingletonHelper<unsigned short const *>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
