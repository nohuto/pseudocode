/*
 * XREFs of ?OnTileCountAvailable@CGridModelModify@@UEAAJ_K@Z @ 0x180114240
 * Callers:
 *     ?OnTileCountAvailable@CGridModelModify@@W7EAAJ_K@Z @ 0x1801614A0 (-OnTileCountAvailable@CGridModelModify@@W7EAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnTileCountAvailable@CTileController@@UEAAJ_K@Z @ 0x180117010 (-OnTileCountAvailable@CTileController@@UEAAJ_K@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18012128C (--$s_EnumAdaptor@V_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::OnTileCountAvailable(CGridModelModify *this, unsigned __int64 a2)
{
  unsigned int v2; // edi
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  int (*v7)(CTileController *__hidden, unsigned __int64); // rdi
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-40h]
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 *v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+28h] BYREF
  CTileController *v15; // [rsp+90h] [rbp+30h] BYREF

  v14 = a2;
  v2 = 0;
  v15 = 0LL;
  *(_QWORD *)&v10 = &v15;
  *((_QWORD *)&v10 + 1) = &v13;
  v4 = 1;
  v13 = 0;
  v12 = &v14;
  v11 = v10;
  if ( *((_QWORD *)this + 13) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 23) )
        break;
      v6 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9a3fa6b636c2e8188ca5b57228342c7b_>(
               &v11,
               v6 + 8 + 24 * v5,
               v6 + 16 + 24 * v5);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
    v2 = v13;
    if ( v13 >= 0 && v15 )
    {
      v7 = *(int (**)(CTileController *__hidden, unsigned __int64))(*(_QWORD *)v15 + 64LL);
      if ( v7 == CTileController::OnTileCountAvailable )
        v8 = CTileController::OnTileCountAvailable(v15, v14);
      else
        v8 = ((__int64 (__fastcall *)(CTileController *, unsigned __int64))v7)(v15, v14);
      v13 = v8;
      v2 = v8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v2;
}
