/*
 * XREFs of ?shrink_to_fit@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1CDataSourceReader@@UEAA@XZ
 *     ?RemoveProcessedReadersFromReadyList@DataProviderManager@@AEAAXXZ
 * Callees:
 *     ??$_Reallocate@$00@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXAEA_K@Z
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::vector<CDataSourceReader *>::shrink_to_fit(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *(_QWORD *)a1 == v1 )
    {
      std::vector<CDataSourceReader *>::_Tidy(a1);
    }
    else
    {
      v2 = (v1 - *(_QWORD *)a1) >> 3;
      std::vector<CDataSourceReader *>::_Reallocate<1>((void **)a1, (unsigned __int64 *)&v2);
    }
  }
}
