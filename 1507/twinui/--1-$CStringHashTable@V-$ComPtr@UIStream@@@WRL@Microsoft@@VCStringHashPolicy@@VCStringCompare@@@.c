/*
 * XREFs of ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180031698
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18005D290 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$0 @ 0x180263367 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$0.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802633F4 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$0 @ 0x180263462 (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_082aa92c81a94e039b4a1631d72f892e_@@AEBQEBGAEA_N@Z @ 0x1802B177C (--$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@-$CSimpleHashTable@PEBG_NVCStringH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 i; // rdi
  __int64 v10; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = &v11;
  v5 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 4) )
        break;
      v8 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v5 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_082aa92c81a94e039b4a1631d72f892e_>(
               &v12,
               v8 + 8 + 24 * v7,
               v8 + 16 + 24 * v7,
               a4);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v5 );
    if ( *(_QWORD *)(a1 + 16) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v10 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v10 + 24 * i) == 1 )
        {
          *(_DWORD *)(v10 + 24 * i) = 2;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10 + 8 * (3 * i + 2));
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  *(_DWORD *)a1 = 0;
  return CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
