/*
 * XREFs of ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1803734CC
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x180373400 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x180371BAC (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@V-$CRefC.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x1803723C4 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x180374FE8 (-s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CLauncherTipContextMenu::_AddLinkToCommands(CLauncherTipContextMenu *this, struct IShellItem2 *a2)
{
  char *v4; // rdi
  __int64 v5; // rbx
  int v6; // esi
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  CLauncherTipContextMenu *v9; // rcx
  int v10; // eax
  int As; // ebx
  unsigned int v12; // r14d
  char Data2; // al
  _QWORD *v14; // rsi
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  char **v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int16 v20[2]; // [rsp+34h] [rbp-85h] BYREF
  __int64 v21; // [rsp+38h] [rbp-81h] BYREF
  PROPERTYKEY v22; // [rsp+40h] [rbp-79h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  __int64 v25; // [rsp+70h] [rbp-49h] BYREF
  __int64 v26; // [rsp+78h] [rbp-41h] BYREF
  PROPERTYKEY v27[3]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v28; // [rsp+BCh] [rbp+3h]
  int v29; // [rsp+CCh] [rbp+13h]

  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand>(&pv);
  v4 = (char *)pv;
  if ( pv )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v5 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v23);
    v25 = 0LL;
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v7 = (**v23)(v23, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v25);
      v5 = v25;
      v6 = v7;
    }
    v19 = 0;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, &v19);
      if ( v6 >= 0 )
      {
        v8 = L"runas";
        if ( (v19 & 0x2000) == 0 )
          v8 = L"open";
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)(v4 + 88),
               (__int64)v8,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    v26 = 0LL;
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_PropertyStore,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             &v26);
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v21, 0LL);
    if ( v6 < 0 )
      goto LABEL_40;
    v27[0] = PKEY_Comment;
    v27[1] = PKEY_Link_TargetParsingPath;
    v27[2] = PKEY_Link_Arguments;
    v29 = 2;
    v28 = PKEY_Winx_Hash;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v21, a2, 0, (__int64)v27, 4u) < 0 )
      goto LABEL_40;
    v10 = CLauncherTipContextMenu::_CheckLinkHash(v9, (const struct CPropertyStoreHelper *)&v21, (unsigned int *)v20);
    pv = 0LL;
    As = v10;
    if ( v10 >= 0 )
    {
      v22 = PKEY_Link_TargetParsingPath;
      CoTaskMemFree(0LL);
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v21, (__int128 *)&v22, (PWSTR *)&pv);
      if ( As >= 0 )
      {
        v12 = 0;
        if ( (int)CLauncherTipContextMenu::s_FindItem(
                    *(unsigned int *)v20,
                    v19,
                    (struct CLauncherTipContextMenu::LTCMITEM *)&v22) >= 0 )
        {
          Data2 = v22.fmtid.Data2;
          v12 = *(_DWORD *)v22.fmtid.Data4;
          *((_DWORD *)v4 + 28) = *(_DWORD *)&v22.fmtid.Data2;
          if ( (Data2 & 0x10) != 0 && !(unsigned int)IsMobilityCenterEnabledWithOverride() )
            As = -2147467260;
          if ( (v4[112] & 0x40) != 0 && *((_BYTE *)this + 313) )
          {
            As = -2147467260;
            goto LABEL_34;
          }
          if ( v4[112] < 0 && !*((_BYTE *)this + 313) )
            As = -2147467260;
        }
        if ( As >= 0 )
        {
          v14 = v4 + 16;
          v22 = PKEY_Comment;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 16));
          *((_QWORD *)v4 + 3) = -1LL;
          *((_QWORD *)v4 + 4) = -1LL;
          As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                 &v21,
                 (__int128 *)&v22,
                 (PWSTR *)v4 + 2);
          if ( As < 0 || !*v14 || !*(_WORD *)*v14 )
          {
            if ( v12 )
            {
              As = -2147467259;
              if ( !Windows::Internal::ResourceString::FindAndSize(
                      (HINSTANCE)&_ImageBase,
                      v12,
                      v15,
                      (const unsigned __int16 **)&v22,
                      v20) )
                goto LABEL_34;
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)(v4 + 16),
                      *(__int64 *)&v22.fmtid.Data1,
                      v20[0]);
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 16));
              *((_QWORD *)v4 + 3) = -1LL;
              *((_QWORD *)v4 + 4) = -1LL;
              v16 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, char *))a2->lpVtbl->GetDisplayName)(
                      a2,
                      0LL,
                      v4 + 16);
            }
            As = v16;
          }
        }
      }
    }
LABEL_34:
    CoTaskMemFree(pv);
    if ( As >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 40));
      *((_QWORD *)v4 + 6) = -1LL;
      *((_QWORD *)v4 + 7) = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, char *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             v4 + 40) >= 0 )
      {
        v22 = PKEY_Link_Arguments;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 64));
        *((_QWORD *)v4 + 9) = -1LL;
        *((_QWORD *)v4 + 10) = -1LL;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v21, (__int128 *)&v22, (PWSTR *)v4 + 8);
        v17 = *((_QWORD *)this + 19);
        if ( v17 != *((_QWORD *)this + 21)
          || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (char *)this + 144,
                    v17 + 1) >= 0 )
        {
          v18 = (char **)(*((_QWORD *)this + 18) + 8 * (*((_QWORD *)this + 19))++);
          if ( v18 )
          {
            *v18 = v4;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v18);
          }
        }
      }
    }
LABEL_40:
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
