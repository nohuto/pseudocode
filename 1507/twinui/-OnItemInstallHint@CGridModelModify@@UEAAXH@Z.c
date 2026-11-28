/*
 * XREFs of ?OnItemInstallHint@CGridModelModify@@UEAAXH@Z @ 0x180587C30
 * Callers:
 *     ?OnItemInstallHint@CGridModelModify@@W7EAAXH@Z @ 0x180161450 (-OnItemInstallHint@CGridModelModify@@W7EAAXH@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_19c929d6bd33d3990c1e6bd249e51402_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_19c929d6bd33d3990c1e6bd249e51402_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585C68 (--$s_EnumAdaptor@V_lambda_19c929d6bd33d3990c1e6bd249e51402_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

void __fastcall CGridModelModify::OnItemInstallHint(CGridModelModify *this, int a2)
{
  bool v2; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *((_QWORD *)this + 13) == 0LL;
  v7 = (unsigned int *)&v8;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 23) )
        break;
      v6 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_19c929d6bd33d3990c1e6bd249e51402_>(
               &v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
}
