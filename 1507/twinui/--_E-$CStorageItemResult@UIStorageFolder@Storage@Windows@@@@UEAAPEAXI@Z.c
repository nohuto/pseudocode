/*
 * XREFs of ??_E?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAAPEAXI@Z @ 0x180402970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ @ 0x180400A18 (--1-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ.c)
 */

void *__fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::`vector deleting destructor'(void *a1, char a2)
{
  CStorageItemResult<Windows::Storage::IStorageFolder>::~CStorageItemResult<Windows::Storage::IStorageFolder>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
