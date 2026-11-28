/*
 * XREFs of ?BeginBulkDataUpdate@CGridModelModify@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1805864F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585F40 (--$s_EnumAdaptor@V_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

int *__fastcall CGridModelModify::BeginBulkDataUpdate(__int64 a1, int a2)
{
  bool v2; // zf
  int *result; // rax
  int v5; // edx
  __int64 v6; // rbx
  unsigned int *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 88) == 0LL;
  result = &v8;
  v7 = (unsigned int *)&v8;
  v5 = 1;
  if ( !v2 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 76) )
        break;
      result = *(int **)(a1 + 88);
      if ( result[6 * v6] == 1 )
      {
        result = (int *)CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6470c5ff7cbcbd366529be3b150a9e63_>(
                          &v7,
                          (__int64)&result[6 * v6 + 2],
                          (int (__fastcall ****)(_QWORD, GUID *, __int64 *))&result[6 * v6 + 4]);
        v5 = (int)result;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  return result;
}
