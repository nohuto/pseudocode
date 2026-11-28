/*
 * XREFs of ?OnRoamingUpdateStarted@CGridModelModify@@UEAAXXZ @ 0x180588080
 * Callers:
 *     ?OnRoamingUpdateStarted@CGridModelModify@@W7EAAXXZ @ 0x180161480 (-OnRoamingUpdateStarted@CGridModelModify@@W7EAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_633dc5dcd2923d2804015b8916ced999_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_633dc5dcd2923d2804015b8916ced999_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585F08 (--$s_EnumAdaptor@V_lambda_633dc5dcd2923d2804015b8916ced999_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

void __fastcall CGridModelModify::OnRoamingUpdateStarted(CGridModelModify *this)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 23) )
        break;
      v4 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_633dc5dcd2923d2804015b8916ced999_>(
               (__int64)&v5,
               v4 + 8 + 24 * v3,
               (_QWORD *)(v4 + 16 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
}
