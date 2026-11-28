/*
 * XREFs of ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0
 * Callers:
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV?$CSet@I@@@Z @ 0x18011344C (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@AEBIAEAI@Z @ 0x1802B39F4 (--$s_EnumAdaptor@V_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

__int64 __fastcall CTileModel::SetRealizedTiles(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  int v6; // ebx
  int v7; // edx
  __int64 (__fastcall *v8)(__int64, unsigned int, const struct TILE_SUBSCRIPTION_REQUEST *, __int64, int); // r14
  int v9; // eax
  unsigned __int64 v10; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned int v14; // ebx
  __int64 v15; // rax
  char *v16; // rbx
  __int64 v17; // r14
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-31h]
  __int64 v20; // [rsp+40h] [rbp-29h]
  unsigned __int64 v21; // [rsp+48h] [rbp-21h]
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h]
  __int64 v24; // [rsp+60h] [rbp-9h]
  __int64 v25; // [rsp+68h] [rbp-1h]
  _QWORD v26[10]; // [rsp+70h] [rbp+7h] BYREF
  int v27; // [rsp+D0h] [rbp+67h] BYREF
  void *v28; // [rsp+D8h] [rbp+6Fh] BYREF
  void **v29; // [rsp+E0h] [rbp+77h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_SetRealizedTiles_Start, *a2);
  if ( (*(_BYTE *)(a1 + 188) & 1) != 0 && !*(_QWORD *)(a1 + 192) )
    CTileModel::_UpdateNewlyRealizedTiles(a1, (unsigned int *)a2, (_DWORD **)(a1 + 144));
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v4);
  v5 = (unsigned int)*a2;
  pv = 0LL;
  v6 = -2147024774;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( v5 <= 0xFFFFFFFE )
  {
    v6 = 0;
    if ( v5 )
    {
      if ( !is_mul_ok(0LL, 2uLL) )
      {
        v6 = -2147024362;
        v27 = -2147024362;
        goto LABEL_13;
      }
      v13 = v5;
      v28 = 0LL;
      if ( is_mul_ok(v5, 0x20uLL) )
      {
        v6 = CTCoAllocPolicy::Realloc((IMalloc *)&v28, (v5 * (unsigned __int128)0x20uLL) >> 64, 0LL, 32 * v5, &v28);
        if ( v6 >= 0 )
        {
          pv = v28;
          v21 = v13;
        }
      }
      else
      {
        v6 = -2147024362;
      }
    }
  }
  v27 = v6;
  if ( v6 >= 0 )
  {
    v27 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
            &v22,
            (unsigned int)*a2);
    v6 = v27;
    if ( v27 >= 0 )
    {
      v26[1] = a1;
      v7 = 1;
      v26[0] = &v27;
      v26[2] = &pv;
      v26[3] = &v22;
      v28 = v26;
      v29 = &v28;
      if ( *((_QWORD *)a2 + 2) )
      {
        v14 = 0;
        do
        {
          if ( v14 >= a2[1] )
            break;
          v15 = *((_QWORD *)a2 + 2);
          if ( *(_DWORD *)(v15 + 12LL * v14) == 1 )
            v7 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_23d93e1c206dfac3d7628dca0fdde86c_>(
                   &v29,
                   v15 + 4 + 12LL * v14,
                   v15 + 8 + 12LL * v14);
          ++v14;
        }
        while ( v7 );
        v6 = v27;
      }
    }
  }
LABEL_13:
  if ( v6 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, const struct TILE_SUBSCRIPTION_REQUEST *, __int64, int))(**(_QWORD **)(a1 + 72) + 24LL);
    v9 = v8 == CLiveTileDataProvider::SubscribeToTiles
       ? CLiveTileDataProvider::SubscribeToTiles(
           *(_QWORD *)(a1 + 72),
           v19,
           (const struct TILE_SUBSCRIPTION_REQUEST *)pv,
           *(_QWORD *)(a1 + 88),
           *(_BYTE *)(a1 + 224) != 0 ? 0x10 : 0)
       : v8(
           *(_QWORD *)(a1 + 72),
           v19,
           (const struct TILE_SUBSCRIPTION_REQUEST *)pv,
           *(_QWORD *)(a1 + 88),
           *(_BYTE *)(a1 + 224) != 0 ? 0x10 : 0);
    v27 = v9;
    v6 = v9;
    if ( v9 >= 0 && v23 && !*(_QWORD *)(a1 + 192) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 120LL))(
             *(_QWORD *)(a1 + 80),
             v23,
             v22);
      v27 = v6;
    }
  }
  v10 = 0LL;
  if ( v19 )
  {
    v12 = 0LL;
    do
    {
      v16 = (char *)pv;
      CoTaskMemFree(*(LPVOID *)((char *)pv + v12));
      *(_QWORD *)&v16[v12] = 0LL;
      SafeRelease<ISharedBitmap>((__int64 *)&v16[v12 + 8]);
      v17 = *(_QWORD *)&v16[v12 + 16];
      *(_QWORD *)&v16[v12 + 16] = 0LL;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      ++v10;
      v12 += 32LL;
    }
    while ( v10 < v19 );
    v6 = v27;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_SetRealizedTiles_Stop);
    v6 = v27;
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v22);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v6;
}
