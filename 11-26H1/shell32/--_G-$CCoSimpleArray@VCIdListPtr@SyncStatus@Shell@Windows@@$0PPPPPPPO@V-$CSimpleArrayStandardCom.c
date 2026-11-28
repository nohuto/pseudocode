/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18017B638
 * Callers:
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180065DC0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18006DFD8 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x18017B6AC (--1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 */

LPVOID *__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        LPVOID *lpMem)
{
  unsigned __int64 v2; // rdi

  if ( *lpMem )
  {
    v2 = 0LL;
    if ( lpMem[1] )
    {
      do
        Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr((Windows::Shell::SyncStatus::CIdListPtr *)((char *)*lpMem + 8 * v2++));
      while ( v2 < (unsigned __int64)lpMem[1] );
    }
    CoTaskMemFree(*lpMem);
    *lpMem = 0LL;
  }
  lpMem[1] = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
