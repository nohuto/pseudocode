/*
 * XREFs of ?OnTileSetRefreshed@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1805883A0
 * Callers:
 *     ?OnTileSetRefreshed@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z @ 0x1801614F0 (-OnTileSetRefreshed@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_469c525515e38a81811c72ee1d5a859a_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_469c525515e38a81811c72ee1d5a859a_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585D7C (--$s_EnumAdaptor@V_lambda_469c525515e38a81811c72ee1d5a859a_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnTileSetRefreshed(
        CGridModelModify *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  char *v6; // rdx
  bool v7; // zf
  BOOL v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  const struct CTileLayoutData **v14; // [rsp+50h] [rbp-10h]
  unsigned int v15; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  const struct CTileLayoutData *v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = 0;
  v4 = 0LL;
  if ( a2 )
  {
    v5 = 0LL;
    while ( 1 )
    {
      v6 = this ? (char *)this + 32 : 0LL;
      *(_QWORD *)((char *)a3 + v5 + 48) = v6;
      ++v4;
      v5 += 56LL;
      if ( v4 >= v16 )
        break;
      a3 = v17;
    }
  }
  v7 = *((_QWORD *)this + 13) == 0LL;
  *(_QWORD *)&v12 = &v15;
  v8 = 1;
  *((_QWORD *)&v12 + 1) = &v16;
  v14 = &v17;
  v13 = v12;
  if ( !v7 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)this + 23) )
        break;
      v10 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
        v8 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_469c525515e38a81811c72ee1d5a859a_>(
               (__int64)&v13,
               v10 + 8 + 24 * v9,
               (_QWORD *)(v10 + 16 + 24 * v9));
      v9 = (unsigned int)(v9 + 1);
    }
    while ( v8 );
  }
  return v15;
}
