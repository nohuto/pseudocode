/*
 * XREFs of ?Destroy@GdiHandleEntryDirectory@Cxx@@SAXPEAV12@@Z
 * Callers:
 *     ?_Initialize@GdiHandleManager@Cxx@@AEAA_NIPEAU_ENTRY@@IE@Z
 *     ?Destroy@GdiHandleManager@Cxx@@UEAAXXZ
 * Callees:
 *     ?Destroy@EntryDataLookupTable@GdiHandleEntryTable@Cxx@@SAXPEAV123@@Z
 *     GreDeleteFastMutex
 */

void __fastcall Cxx::GdiHandleEntryDirectory::Destroy(char **Buffer)
{
  __int64 i; // rbx
  char **v3; // rsi

  for ( i = 0LL; i < 2048; i += 8LL )
  {
    v3 = *(char ***)&(*Buffer)[i];
    if ( v3 )
    {
      Cxx::GdiHandleEntryTable::EntryDataLookupTable::Destroy(*v3);
      GreDeleteFastMutex((char *)v3);
      *(_QWORD *)&(*Buffer)[i] = 0LL;
    }
  }
  GreDeleteFastMutex(*Buffer);
  GreDeleteFastMutex((char *)Buffer);
}
