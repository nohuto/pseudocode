/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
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
      {
        Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr((ITEMIDLIST **)*lpMem + v2++);
      }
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
