/*
 * XREFs of ?OnTileUpdateHint@CGridModelModify@@UEAAJI@Z @ 0x180588470
 * Callers:
 *     ?OnTileUpdateHint@CGridModelModify@@W7EAAJI@Z @ 0x180161500 (-OnTileUpdateHint@CGridModelModify@@W7EAAJI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_e3b5ba60cde83680a4242256a2029115_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e3b5ba60cde83680a4242256a2029115_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18058641C (--$s_EnumAdaptor@V_lambda_e3b5ba60cde83680a4242256a2029115_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnTileUpdateHint(CGridModelModify *this, int a2)
{
  unsigned int v2; // ebx
  BOOL v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  _DWORD *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v4 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 23) )
        break;
      v6 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v6 + 24LL * v5) == 1 )
        v4 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e3b5ba60cde83680a4242256a2029115_>(
               v8,
               v6 + 8 + 24LL * v5,
               (_QWORD *)(v6 + 16 + 24LL * v5));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
