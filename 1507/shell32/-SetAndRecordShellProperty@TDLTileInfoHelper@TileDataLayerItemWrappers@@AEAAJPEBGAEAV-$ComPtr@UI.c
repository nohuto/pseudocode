/*
 * XREFs of ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8
 * Callers:
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180007B28 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18004D254 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805C1C40 (--$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4.c)
 *     ??$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagSIZE@@@Z @ 0x1805C1D3C (--$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 *     ??$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GUID@@@Z @ 0x1805DD0E0 (--$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GU.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690 (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1805DF630 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 * Callees:
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180008098 (-AddItem@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x180008100 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@V.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BB000 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ContainsKey@?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEBAJAEBQEBG@Z @ 0x1805DE760 (-ContainsKey@-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEBAJAEBQEBG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v10; // eax
  __int64 v11; // rcx
  int updated; // eax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  if ( (int)CStringHashTable<int,CStringHashPolicy,CStringCompare>::ContainsKey(a1 + 48, &v16) >= 0 )
  {
    v6 = -2147024809;
    v7 = 813LL;
    v8 = 2147942487LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)v8,
      v14);
    return v6;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 72) + 104LL))(
          *(_QWORD *)(a1 + 72),
          a2,
          *a3);
  v6 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v7 = 816LL;
    goto LABEL_3;
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( v11
    && *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v11,
                    *(unsigned int *)(a1 + 28),
                    &v16) == 1 )
  {
    updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1 + 24,
                0LL,
                &v16,
                a3);
    v6 = updated;
    if ( updated < 0 )
    {
      v8 = (unsigned int)updated;
      v7 = 819LL;
      goto LABEL_3;
    }
  }
  else
  {
    v13 = CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::AddItem(a1 + 24, &v16, a3);
    v6 = v13;
    if ( v13 < 0 )
    {
      v8 = (unsigned int)v13;
      v7 = 823LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
