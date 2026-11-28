/*
 * XREFs of ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC
 * Callers:
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DA00 (-InternalRelease@-$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateTileUIFactory @ 0x18012DB84 (CreateTileUIFactory.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     CreateStaticTileDataFactory @ 0x18032641C (CreateStaticTileDataFactory.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_CollectMiscSqmData@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7378 (-_CollectMiscSqmData@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?s_SetTileAccText@CSecondaryTilePopup@@CAJPEAVElement@DirectUI@@W4TILE_LAYOUT_SIZE@@I@Z @ 0x1804E8820 (-s_SetTileAccText@CSecondaryTilePopup@@CAJPEAVElement@DirectUI@@W4TILE_LAYOUT_SIZE@@I@Z.c)
 *     ?AddItem@DUIFlipView@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9068 (-AddItem@DUIFlipView@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     CopyPropertyStore @ 0x180519AA0 (CopyPropertyStore.c)
 */

__int64 __fastcall CSecondaryTilePopup::_CreateFlipViewItems(CSecondaryTilePopup *this)
{
  int StaticTileDataFactory; // r15d
  bool IsPropertyNot; // al
  __int64 v4; // rcx
  CStaticTileDataFactory *v5; // r14
  int *v6; // r12
  CTileUIFactory *v7; // rsi
  _DWORD *v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // rbx
  bool v11; // al
  __int64 v12; // rax
  __int128 v13; // xmm0
  void *v14; // rdi
  void *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rcx
  int ScaleFactorForPart; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  void *v22; // r8
  __int64 v23; // rdx
  unsigned __int64 *v24; // rdx
  unsigned __int16 v25; // ax
  LPVOID v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rdx
  __int64 v29; // rax
  __int128 v30; // xmm0
  unsigned int *v31; // rsi
  __int64 v32; // r12
  unsigned int *v33; // r14
  bool v35; // [rsp+58h] [rbp-B0h]
  bool v36; // [rsp+59h] [rbp-AFh]
  void *ppv; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  struct DirectUI::Element *v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-88h]
  int *v42; // [rsp+88h] [rbp-80h]
  unsigned int v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h] BYREF
  CTileUIFactory *v45; // [rsp+A0h] [rbp-68h] BYREF
  CStaticTileDataFactory *v46[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v47; // [rsp+B8h] [rbp-50h] BYREF
  int v48; // [rsp+C8h] [rbp-40h]
  ULONG v49; // [rsp+D8h] [rbp-30h] BYREF
  ULONG v50; // [rsp+DCh] [rbp-2Ch] BYREF
  __int16 v51; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v52; // [rsp+E8h] [rbp-20h]
  ULONG v53; // [rsp+F8h] [rbp-10h] BYREF
  ULONG v54; // [rsp+FCh] [rbp-Ch] BYREF
  ULONG v55; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v56; // [rsp+104h] [rbp-4h]
  _QWORD *v57; // [rsp+110h] [rbp+8h]
  __int128 v58; // [rsp+118h] [rbp+10h] BYREF
  int v59; // [rsp+128h] [rbp+20h]
  __int128 v60; // [rsp+138h] [rbp+30h] BYREF
  int v61; // [rsp+148h] [rbp+40h]
  __int128 v62; // [rsp+158h] [rbp+50h] BYREF
  int v63; // [rsp+168h] [rbp+60h]
  __int128 v64; // [rsp+178h] [rbp+70h] BYREF
  int v65; // [rsp+188h] [rbp+80h]
  _QWORD v66[2]; // [rsp+198h] [rbp+90h] BYREF

  v46[0] = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v46);
  StaticTileDataFactory = CreateStaticTileDataFactory(v46);
  if ( StaticTileDataFactory < 0 )
    goto LABEL_57;
  v45 = 0LL;
  Microsoft::WRL::ComPtr<ITileUIFactory>::InternalRelease(&v45);
  StaticTileDataFactory = CreateTileUIFactory(&v45);
  if ( StaticTileDataFactory < 0 )
    goto LABEL_56;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&ppv, 0LL);
  StaticTileDataFactory = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( StaticTileDataFactory < 0 )
    goto LABEL_55;
  StaticTileDataFactory = CopyPropertyStore(ppv, *((_QWORD *)this + 5));
  if ( StaticTileDataFactory < 0 )
    goto LABEL_55;
  v48 = 4;
  v47 = PKEY_Tile_Background;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>((__int64 *)&ppv, &v47, 0, &v49);
  v48 = 5;
  v47 = PKEY_Tile_Foreground;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>((__int64 *)&ppv, &v47, 0, &v55);
  v48 = 20;
  v47 = PKEY_Tile_Square70x70LogoPath;
  IsPropertyNot = CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&ppv, &v47);
  v5 = v46[0];
  v6 = (int *)&unk_1806A64A0;
  v7 = v45;
  v8 = v66;
  v36 = IsPropertyNot;
  v9 = 0;
  v43 = 0;
  v42 = (int *)&unk_1806A64A0;
  v57 = v66;
  do
  {
    if ( StaticTileDataFactory < 0 )
      goto LABEL_55;
    v10 = 0LL;
    v41 = 0;
    if ( !*((_QWORD *)this + 29) )
      goto LABEL_49;
    while ( StaticTileDataFactory >= 0 )
    {
      v11 = *v6 == *((_DWORD *)this + 35) && !(_DWORD)v10;
      v35 = v11;
      if ( !*((_BYTE *)this + 72) && !v11 )
        goto LABEL_47;
      CPropertyStoreHelper::CPropertyStoreHelper(
        (CPropertyStoreHelper *)&v40,
        *(struct IPropertyStore **)(*((_QWORD *)this + 28) + 8 * v10));
      v12 = *((_QWORD *)v6 + 1);
      pv = 0LL;
      v13 = *(_OWORD *)v12;
      v48 = *(_DWORD *)(v12 + 16);
      v47 = v13;
      CoTaskMemFree(0LL);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v40, &v47, (LARGE_INTEGER *)&pv) >= 0 )
      {
        ++*v8;
LABEL_17:
        v14 = pv;
        v51 = 31;
        v52 = pv;
        (*(void (__fastcall **)(void *, _QWORD, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, *((_QWORD *)v6 + 1), &v51);
        v58 = PKEY_Tile_Background;
        v59 = 4;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v40, &v58, v49, &v53);
        v60 = PKEY_Tile_Foreground;
        v61 = 5;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v40, &v60, v55, &v54);
        LODWORD(v52) = v53;
        v51 = 19;
        if ( (*(int (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &PKEY_Tile_Background,
               &v51) >= 0 )
        {
          LODWORD(v52) = v54;
          v51 = 19;
          if ( (*(int (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_Tile_Foreground,
                 &v51) >= 0 )
          {
            v63 = 14;
            v62 = PKEY_Tile_Flags;
            CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v40, &v62, 0, &v50);
            LODWORD(v52) = v50;
            v51 = 19;
            (*(void (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &PKEY_Tile_Flags, &v51);
          }
        }
        v44 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        v15 = ppv;
        v16 = *(_QWORD *)v5;
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v17, 1);
        StaticTileDataFactory = (*(__int64 (__fastcall **)(CStaticTileDataFactory *, void *, __int64, _QWORD, int, _DWORD, _DWORD, _QWORD, __int64 *))(v16 + 32))(
                                  v5,
                                  v15,
                                  2LL,
                                  (unsigned int)*v42,
                                  ScaleFactorForPart,
                                  *((_DWORD *)this + 36),
                                  0,
                                  0LL,
                                  &v44);
        if ( StaticTileDataFactory < 0
          || (StaticTileDataFactory = (*(__int64 (__fastcall **)(CTileUIFactory *, __int64, _QWORD, struct DirectUI::Element **))(*(_QWORD *)v7 + 24LL))(
                                        v7,
                                        v44,
                                        0LL,
                                        &v39),
              StaticTileDataFactory < 0) )
        {
          v6 = v42;
        }
        else
        {
          v20 = CLauncherSettings::GetScaleFactorForPart(v19, 1);
          v6 = v42;
          pv = (LPVOID)GetScaledContentSize((CLauncherSettings *)2, *v42, v20, 0);
          StaticTileDataFactory = DirectUI::Element::SetWidth(v39, (_DWORD)pv);
          if ( StaticTileDataFactory < 0 )
            goto LABEL_44;
          StaticTileDataFactory = DirectUI::Element::SetHeight(v39, HIDWORD(pv));
          if ( StaticTileDataFactory < 0 )
            goto LABEL_44;
          StaticTileDataFactory = DirectUI::Element::SetPadding(v39, 0, 0, 0, 0);
          if ( StaticTileDataFactory < 0 )
            goto LABEL_44;
          v21 = v41;
          StaticTileDataFactory = CSecondaryTilePopup::s_SetTileAccText(v39, (unsigned int)*v6, v41);
          if ( StaticTileDataFactory < 0 )
            goto LABEL_44;
          StaticTileDataFactory = 0;
          v23 = *((_QWORD *)this + 21);
          v56 = __PAIR64__(v21, *v6);
          if ( v23 != *((_QWORD *)this + 23)
            || (StaticTileDataFactory = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                          (__int64)this + 160,
                                          v23 + 1,
                                          v22),
                StaticTileDataFactory >= 0) )
          {
            v24 = (unsigned __int64 *)(*((_QWORD *)this + 20) + 8 * (*((_QWORD *)this + 21))++);
            if ( v24 )
              *v24 = v56;
          }
          if ( StaticTileDataFactory < 0
            || (StaticTileDataFactory = DUIFlipView::AddItem(*((DUIFlipView **)this + 8), v39), StaticTileDataFactory < 0) )
          {
LABEL_44:
            DirectUI::Element::Destroy(v39, 0);
          }
          else
          {
            v25 = StrToID(L"DisplayName");
            pv = DirectUI::Element::FindDescendent(v39, v25);
            v26 = pv;
            if ( pv )
            {
              v27 = *((_QWORD *)this + 25);
              if ( v27 == *((_QWORD *)this + 27) )
              {
                if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v27 + 1,
                            pv) >= 0 )
                {
                  v26 = pv;
                  goto LABEL_36;
                }
              }
              else
              {
LABEL_36:
                v28 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (*((_QWORD *)this + 25))++);
                if ( v28 )
                  *v28 = v26;
              }
            }
            if ( v35 )
              *((_QWORD *)this + 19) = *((_QWORD *)this + 21) - 1LL;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        CoTaskMemFree(v14);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v40);
        LODWORD(v10) = v41;
        v8 = v57;
        goto LABEL_47;
      }
      if ( !v36 || !(unsigned int)operator==(*((_QWORD *)v6 + 1), (__int64)&PKEY_Tile_Square70x70LogoPath) )
      {
        v29 = *((_QWORD *)v6 + 2);
        v30 = *(_OWORD *)v29;
        v65 = *(_DWORD *)(v29 + 16);
        v64 = v30;
        CoTaskMemFree(pv);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v40, &v64, (LARGE_INTEGER *)&pv) >= 0 )
          goto LABEL_17;
      }
      CoTaskMemFree(pv);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v40);
LABEL_47:
      v10 = (unsigned int)(v10 + 1);
      v41 = v10;
      if ( (unsigned __int64)(unsigned int)v10 >= *((_QWORD *)this + 29) )
        break;
    }
    v9 = v43;
LABEL_49:
    ++v9;
    ++v8;
    v6 += 8;
    v43 = v9;
    v57 = v8;
    v42 = v6;
  }
  while ( v9 < 4 );
  if ( StaticTileDataFactory >= 0 && (unsigned int)WinSqmIsOptedIn(v4) )
  {
    v31 = (unsigned int *)&unk_1806A64B8;
    v32 = 4LL;
    v33 = (unsigned int *)v66;
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 32) + 24LL))(
        *((_QWORD *)this + 32),
        *v31,
        *v33++);
      v31 += 8;
      --v32;
    }
    while ( v32 );
    CSecondaryTilePopup::_CollectMiscSqmData((struct IPropertyStore **)this);
  }
LABEL_55:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&ppv);
LABEL_56:
  Microsoft::WRL::ComPtr<ITileUIFactory>::InternalRelease(&v45);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v46);
  return (unsigned int)StaticTileDataFactory;
}
