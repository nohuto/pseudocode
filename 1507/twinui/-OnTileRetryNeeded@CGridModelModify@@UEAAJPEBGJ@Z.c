/*
 * XREFs of ?OnTileRetryNeeded@CGridModelModify@@UEAAJPEBGJ@Z @ 0x1805882F0
 * Callers:
 *     ?OnTileRetryNeeded@CGridModelModify@@W7EAAJPEBGJ@Z @ 0x1801614E0 (-OnTileRetryNeeded@CGridModelModify@@W7EAAJPEBGJ@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_4ad431cecc86523a1305c75b517872f8_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4ad431cecc86523a1305c75b517872f8_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585DF0 (--$s_EnumAdaptor@V_lambda_4ad431cecc86523a1305c75b517872f8_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnTileRetryNeeded(CGridModelModify *this, const unsigned __int16 *a2, int a3)
{
  unsigned int v3; // ebx
  BOOL v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  int *v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *v13; // [rsp+88h] [rbp+28h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF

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
        v5 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4ad431cecc86523a1305c75b517872f8_>(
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
