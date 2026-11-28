/*
 * XREFs of _lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator() @ 0x18058B550
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_d2341e0ffa28cc3546032130c124a246_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d2341e0ffa28cc3546032130c124a246_@@AEBIAEA_N@Z @ 0x18058AB94 (--$s_EnumAdaptor@V_lambda_d2341e0ffa28cc3546032130c124a246_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 */

char __fastcall lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator()(CTileController **a1, int a2, int a3)
{
  CTileController *v4; // rax
  __int64 v5; // rcx
  CTileController *v6; // rax
  CTileController *v7; // rax
  struct ITileData *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v14; // [rsp+48h] [rbp+10h] BYREF
  struct ITileData *v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  if ( !a3 )
  {
    v4 = *a1;
    v5 = *((_QWORD *)*a1 + 85);
    if ( v5 )
    {
      if ( *(_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v5,
                        *((_DWORD *)v4 + 167),
                        (unsigned __int8 *)&v14) == 1 )
      {
        v6 = a1[1];
        if ( !*(_BYTE *)v6 )
        {
          *(_BYTE *)v6 = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, CTileController *))(**((_QWORD **)*a1 + 10) + 64LL))(
            *((_QWORD *)*a1 + 10),
            1LL,
            0LL,
            a1[2]);
        }
        v7 = *a1;
        v8 = 0LL;
        v15 = 0LL;
        v9 = *((_QWORD *)v7 + 85);
        if ( v9 )
        {
          v10 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v9,
                  *((_DWORD *)v7 + 167),
                  (unsigned __int8 *)&v14);
          if ( *(_DWORD *)v10 == 1 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v15, (__int64 *)(v10 + 8));
            v8 = v15;
          }
        }
        CTileController::_UpdateTileData(*a1, v8);
        v11 = (__int64)*a1 + 664;
        if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(v11) >= 0 )
        {
          v12 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  *(_QWORD *)(v11 + 16),
                  *(_DWORD *)(v11 + 4),
                  (unsigned __int8 *)&v14);
          CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
            (_DWORD *)v11,
            v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  return 1;
}
