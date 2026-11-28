/*
 * XREFs of ?OnAppsFolderUpdateHint@CGridModelModify@@UEAAJXZ @ 0x180587B60
 * Callers:
 *     ?OnAppsFolderUpdateHint@CGridModelModify@@W7EAAJXZ @ 0x180161440 (-OnAppsFolderUpdateHint@CGridModelModify@@W7EAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_2728911a2d86bc8834732f6aae91ad63_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2728911a2d86bc8834732f6aae91ad63_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585CB4 (--$s_EnumAdaptor@V_lambda_2728911a2d86bc8834732f6aae91ad63_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnAppsFolderUpdateHint(CGridModelModify *this)
{
  unsigned int v1; // ebx
  BOOL v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  v8 = &v7;
  v3 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 23) )
        break;
      v5 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v5 + 24LL * v4) == 1 )
        v3 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2728911a2d86bc8834732f6aae91ad63_>(
               &v8,
               v5 + 8 + 24LL * v4,
               (_QWORD *)(v5 + 16 + 24LL * v4));
      ++v4;
    }
    while ( v3 );
    return v7;
  }
  return v1;
}
