/*
 * XREFs of ?RemoveProcessedReadersFromReadyList@DataProviderManager@@AEAAXXZ
 * Callers:
 *     ?CheckAndRegisterReadyReaders@DataProviderManager@@QEAAXPEAVBamoDataProviderProxy@@PEAVBamoDataSourceProxy@@@Z
 *     ?RegisterDataProvider@DataProviderManager@@QEAAJPEAVBamoDataProviderRegistrarStub@@PEAVBamoDataProviderProxy@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ?shrink_to_fit@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@QEAAXXZ
 */

void __fastcall DataProviderManager::RemoveProcessedReadersFromReadyList(DataProviderManager *this)
{
  char **v1; // rbx
  char *v2; // rcx
  char *i; // r8
  char *j; // rax

  v1 = (char **)((char *)this + 104);
  v2 = (char *)*((_QWORD *)this + 14);
  for ( i = *v1; i != v2 && (*(_BYTE *)(*(_QWORD *)i + 88LL) & 2) != 0; i += 8 )
  {
    ;
  }
  if ( i != v2 )
  {
    for ( j = i + 8; j != v2; j += 8 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)j + 88LL) & 2) != 0 )
      {
        *(_QWORD *)i = *(_QWORD *)j;
        i += 8;
      }
    }
    if ( i != v2 )
    {
      v1[1] = (char *)std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
                        v2,
                        (__int64)v1[1],
                        i);
    }
  }
  std::vector<CDataSourceReader *>::shrink_to_fit((__int64)v1);
}
