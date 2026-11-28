/*
 * XREFs of ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180252A48
 * Callers:
 *     ??$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@H@Z @ 0x18024C8C4 (--$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180251440 (-AddItem@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringComp.c)
 *     ?ContainsKey@?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEBAJAEBQEBG@Z @ 0x1802518E4 (-ContainsKey@-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEBAJAEBQEBG@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x1802540C8 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802544EC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(
        __int64 a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v10; // eax
  __int64 v11; // rcx
  int updated; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  if ( (int)CStringHashTable<int,CStringHashPolicy,CStringCompare>::ContainsKey(a1 + 48, (__int64)&v15) >= 0 )
  {
    v6 = -2147024809;
    v7 = 813LL;
    v8 = 2147942487LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)v8);
    return v6;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(a1 + 72) + 104LL))(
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
                    &v15) == 1 )
  {
    updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1 + 24,
                0LL,
                &v15,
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
    v13 = CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::AddItem(
            a1 + 24,
            &v15,
            (__int64)a3);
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
