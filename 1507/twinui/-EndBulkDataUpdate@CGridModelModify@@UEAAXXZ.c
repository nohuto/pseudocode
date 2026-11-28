/*
 * XREFs of ?EndBulkDataUpdate@CGridModelModify@@UEAAXXZ @ 0x180586B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a3ff42461757265685c0e9b27ff4ca44_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a3ff42461757265685c0e9b27ff4ca44_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18058613C (--$s_EnumAdaptor@V_lambda_a3ff42461757265685c0e9b27ff4ca44_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

void __fastcall CGridModelModify::EndBulkDataUpdate(CGridModelModify *this)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 11) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 19) )
        break;
      v4 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a3ff42461757265685c0e9b27ff4ca44_>(
               (__int64)&v5,
               v4 + 8 + 24 * v3,
               (struct IUnknown **)(v4 + 16 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
}
