/*
 * XREFs of ?OnTileDataUpdated@CGridModelModify@@UEAAJPEAUITileData@@@Z @ 0x1805881A0
 * Callers:
 *     ?OnTileDataUpdated@CGridModelModify@@W7EAAJPEAUITileData@@@Z @ 0x1801614C0 (-OnTileDataUpdated@CGridModelModify@@W7EAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_8d6530929a508fef9e8d71102f333aeb_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8d6530929a508fef9e8d71102f333aeb_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x1805860D8 (--$s_EnumAdaptor@V_lambda_8d6530929a508fef9e8d71102f333aeb_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnTileDataUpdated(CGridModelModify *this, struct ITileData *a2)
{
  unsigned int v2; // ebx
  BOOL v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  struct ITileData *v10; // [rsp+48h] [rbp+10h] BYREF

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
        v4 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8d6530929a508fef9e8d71102f333aeb_>(
               (__int64)v8,
               v6 + 8 + 24LL * v5,
               (_QWORD *)(v6 + 16 + 24LL * v5));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
