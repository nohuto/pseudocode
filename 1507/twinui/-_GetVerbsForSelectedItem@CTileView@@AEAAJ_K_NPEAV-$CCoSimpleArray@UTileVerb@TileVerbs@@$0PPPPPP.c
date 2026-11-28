/*
 * XREFs of ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728
 * Callers:
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 *     ?_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z @ 0x1802D4314 (-_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z.c)
 *     ?_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z @ 0x1802D6120 (-_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC004 (--$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4 (-GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileView::_GetVerbsForSelectedItem(
        __int64 **this,
        int a2,
        char a3,
        __int64 a4,
        char *a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v7; // rdi
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  int v14; // esi
  __int64 v15; // r14
  __int64 *v16; // r14
  struct IShellItem *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r9
  int v21; // eax
  bool v22; // cl
  char v23; // al
  bool v25; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v26; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v27[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h]
  int v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v31[4]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+Fh] BYREF

  v7 = 0LL;
  v30 = 0LL;
  if ( CTileView::_GetCurrentContent((CTileView *)this) )
  {
    v29 = a2;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v29,
             &v30);
    v7 = v30;
    v14 = Item;
  }
  else
  {
    v14 = -2147024882;
  }
  v26 = 0LL;
  v15 = element_interface_cast<IGridElement>(v7);
  if ( v15 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v14 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v15 + 56LL))(
            v15,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v26);
  }
  if ( v14 >= 0 )
  {
    v16 = this[33];
    if ( v16 )
    {
      v17 = v26;
      v18 = *v16;
      v19 = element_interface_cast<IResizableElement>(v7);
      LOBYTE(v20) = a3;
      v14 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64, __int64))(v18 + 32))(
              v16,
              v17,
              v19,
              v20,
              a4);
    }
    if ( v14 >= 0 && (a5 || a6) )
    {
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v31, v26);
      if ( a5 )
      {
        if ( !CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v31) )
          goto LABEL_19;
        v25 = 0;
        if ( v31[0] < 0 )
          goto LABEL_18;
        LODWORD(v28) = PKEY_AppUserModel_IsDualMode.pid;
        *(GUID *)v27 = PKEY_AppUserModel_IsDualMode.fmtid;
        v21 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v32, (__int128 *)v27, &v25);
        v22 = v25;
        if ( v21 < 0 )
          v22 = 0;
        if ( v22 )
LABEL_19:
          v23 = 1;
        else
LABEL_18:
          v23 = 0;
        *a5 = v23;
      }
      if ( a6 )
        *a6 = CAppTileHelper::CanPinTileToTaskbar((CAppTileHelper *)v31);
      if ( a7 )
      {
        v27[0] = 0LL;
        v27[1] = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v27[1] = (unsigned __int16 *)-1LL;
        v28 = -1LL;
        if ( (int)CTileHelperBase::GetPropertyStoreString((CTileHelperBase *)v31, &PKEY_AppUserModel_ID, v27) >= 0 )
          (*(void (__fastcall **)(__int64 *, unsigned __int16 *, __int64))(*this[33] + 48))(this[33], v27[0], a7);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      }
      CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v31);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v14;
}
