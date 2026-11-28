/*
 * XREFs of ?OnSyncGroupNames@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1805880F0
 * Callers:
 *     ?OnSyncGroupNames@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z @ 0x180161490 (-OnSyncGroupNames@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585FF0 (--$s_EnumAdaptor@V_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnSyncGroupNames(
        CGridModelModify *this,
        __int64 a2,
        const struct CTileLayoutData *a3)
{
  unsigned int v3; // ebx
  BOOL v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  const struct CTileLayoutData **v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF
  const struct CTileLayoutData *v14; // [rsp+90h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  v3 = 0;
  *(_QWORD *)&v9 = &v12;
  v12 = 0;
  *((_QWORD *)&v9 + 1) = &v13;
  v5 = 1;
  v11 = &v14;
  v10 = v9;
  if ( *((_QWORD *)this + 13) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 23) )
        break;
      v7 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v7 + 24LL * v6) == 1 )
        v5 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_>(
               (__int64)&v10,
               v7 + 8 + 24LL * v6,
               (_QWORD *)(v7 + 16 + 24LL * v6));
      ++v6;
    }
    while ( v5 );
    return v12;
  }
  return v3;
}
