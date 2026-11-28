/*
 * XREFs of ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664
 * Callers:
 *     ?_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1802A4AEC (-_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z.c)
 *     ?Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAUIGridModelModify@@PEAUILauncherTileItemDataFactory@@PEAUITileView@@PEAUILauncherTileVerbProvider@@PEAUILiveTileDataProvider@@W4GRID_PRESENTATION_MODE@@K@Z @ 0x1802B04A4 (-Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAU.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18011F910 (-InternalRelease@-$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CGroupBasedSummaryViewProvider_Create @ 0x18011FAF4 (CGroupBasedSummaryViewProvider_Create.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UITileViewSink@@@?$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileViewSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122FC8 (--$As@UITileViewSink@@@-$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668 (--$As@UIGridLiveTileDataProviderSettings@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetEmptyViewText@CGridPresentationMode@@AEAAXW4GRID_PRESENTATION_MODE@@@Z @ 0x1802B0DFC (-_SetEmptyViewText@CGridPresentationMode@@AEAAXW4GRID_PRESENTATION_MODE@@@Z.c)
 */

__int64 __fastcall CGridPresentationMode::SetMode(
        unsigned int *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  bool v12; // zf
  __int64 v13; // rdi
  _QWORD *v14; // r13
  char v15; // al
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  BOOL v19; // r14d
  unsigned int ScaleFactorForPart; // esi
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rsi
  unsigned int v24; // esi
  unsigned int v25; // r14d
  unsigned int v26; // esi
  unsigned int v28; // [rsp+30h] [rbp-28h]
  unsigned int v29; // [rsp+34h] [rbp-24h]
  unsigned int v30; // [rsp+38h] [rbp-20h]
  struct IGridLayout *v31; // [rsp+40h] [rbp-18h] BYREF
  CTileHost *v32[2]; // [rsp+48h] [rbp-10h] BYREF
  CGroupBasedSummaryViewProvider *v33; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+50h]
  int v35; // [rsp+B0h] [rbp+58h]
  unsigned int v36; // [rsp+B8h] [rbp+60h]

  v36 = a4;
  v35 = a3;
  v5 = 0;
  *((_BYTE *)a1 + 6) = 1;
  v30 = *a1;
  if ( *a1 != a2 )
  {
    v8 = *((_QWORD *)a1 + 6);
    *((_BYTE *)a1 + 4) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 304LL))(v8);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 800LL))(*((_QWORD *)a1 + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 736LL))(*((_QWORD *)a1 + 6));
    v9 = *((_QWORD *)a1 + 6);
    v32[0] = (CTileHost *)CApplicationTileLayout_Create;
    LODWORD(v33) = 0;
    v34 = 0;
    v29 = 18;
    v28 = 4;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 728LL))(v9, 21000LL, 21000LL);
    switch ( a2 )
    {
      case 1u:
        v12 = *((_BYTE *)a1 + 5) == 0;
        v34 = 5;
        v5 = 5;
        if ( !v12 )
        {
          v5 = 13;
          *((_BYTE *)a1 + 5) = 0;
        }
        v13 = *((_QWORD *)a1 + 6);
        v28 = 2;
        LODWORD(v33) = 3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 496LL))(v13, 2LL);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          73856LL,
          73952LL);
        break;
      case 2u:
        v11 = *((_QWORD *)a1 + 6);
        v32[0] = (CTileHost *)CListTileLayout_Create;
        v34 = 3;
        LODWORD(v33) = 4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 496LL))(v11, 2LL);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 152LL))(*((_QWORD *)a1 + 2));
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          73824LL,
          73952LL);
        break;
      case 3u:
        v10 = *((_QWORD *)a1 + 6);
        v32[0] = (CTileHost *)&CSearchTileLayout_Create;
        v5 = 98;
        v29 = 22;
        LODWORD(v33) = 4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 496LL))(v10, 2LL);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          0x10000LL,
          73952LL);
        break;
    }
    v14 = a1 + 4;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 2) + 232LL))(*((_QWORD *)a1 + 2), 7LL, 7LL);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 752LL))(*((_QWORD *)a1 + 6));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 744LL))(
      *((_QWORD *)a1 + 6),
      (unsigned int)(v15 != 0) + 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 760LL))(*((_QWORD *)a1 + 6), (unsigned int)v33);
    CGridPresentationMode::_SetEmptyViewText(a1, a2);
    v16 = *((_QWORD *)a1 + 2);
    v34 |= 8u;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, v5 | 0x90u);
    v31 = 0LL;
    v5 = v17;
    if ( v17 >= 0 )
    {
      v19 = byte_18072D069;
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v18, 1);
      v22 = CLauncherSettings::GetScaleFactorForPart(v21, 0);
      Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)&v31);
      v5 = ((__int64 (__fastcall *)(BOOL, _QWORD, _QWORD, _QWORD, struct IGridLayout **))v32[0])(
             v19,
             ScaleFactorForPart,
             v22,
             *((_QWORD *)a1 + 1),
             &v31);
      if ( v5 >= 0 )
      {
        v23 = *((_QWORD *)a1 + 5);
        if ( v23 )
          (*(void (__fastcall **)(_QWORD, bool))(*(_QWORD *)v23 + 32LL))(*((_QWORD *)a1 + 5), a2 == 3);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 264LL))(*((_QWORD *)a1 + 4), a2);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 7) + 24LL))(*((_QWORD *)a1 + 7), a2);
        if ( *((_QWORD *)a1 + 8) )
        {
          v33 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>(
                      (_QWORD *)a1 + 8,
                      (__int64 *)&v33) >= 0 )
            (*(void (__fastcall **)(CGroupBasedSummaryViewProvider *, _QWORD))(*(_QWORD *)v33 + 24LL))(v33, v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        }
      }
    }
    if ( !*a1 )
    {
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IGridLayout *))(*(_QWORD *)*v14 + 40LL))(*v14, v31);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, struct IGridLayout *))(**((_QWORD **)a1 + 6) + 56LL))(
            *((_QWORD *)a1 + 6),
            v31);
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v14 + 24LL))(*v14, 16LL, 0LL);
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(
                 *((_QWORD *)a1 + 3),
                 a2,
                 v36);
          if ( v5 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), a5);
            *a1 = a2;
LABEL_44:
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 6) + 168LL))(
              *((_QWORD *)a1 + 6),
              v29,
              31LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 6) + 176LL))(*((_QWORD *)a1 + 6), 3LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 784LL))(*((_QWORD *)a1 + 6), a2);
            if ( (v30 != 3 || a2 != 2) && (v30 != 2 || a2 != 3) )
              (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 96LL))(*v14, 1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 536LL))(*((_QWORD *)a1 + 6), v34);
            v32[0] = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<ITileController>::As<ITileViewSink>((_QWORD *)a1 + 2, (__int64 *)v32) >= 0 )
            {
              v33 = 0LL;
              Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease(&v33);
              if ( (int)CGroupBasedSummaryViewProvider_Create(v31, v32[0], &v33) >= 0 )
                (*(void (__fastcall **)(_QWORD, CGroupBasedSummaryViewProvider *))(**((_QWORD **)a1 + 6) + 592LL))(
                  *((_QWORD *)a1 + 6),
                  v33);
              Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease(&v33);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v32);
            if ( *((_BYTE *)a1 + 4) )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 240LL))(*v14);
          }
        }
      }
LABEL_55:
      Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)&v31);
      goto LABEL_56;
    }
    if ( v5 < 0 )
      goto LABEL_55;
    v24 = 2;
    if ( *a1 != 3 )
    {
      if ( a2 == 3 )
      {
LABEL_31:
        v25 = 0;
        if ( v35 == 1 )
        {
          v25 = 2;
        }
        else if ( v35 == 2 )
        {
          v25 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 24LL))(*v14, v24, v25, 1LL);
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(
               *((_QWORD *)a1 + 3),
               a2,
               v36);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_ViewTransition_UpdateType, v24);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, struct IGridLayout *))(*(_QWORD *)*v14 + 40LL))(*v14, v31);
          if ( v5 >= 0 )
            (*(void (__fastcall **)(_QWORD, struct IGridLayout *))(**((_QWORD **)a1 + 6) + 56LL))(
              *((_QWORD *)a1 + 6),
              v31);
        }
        *a1 = a2;
        if ( v5 < 0 )
          goto LABEL_55;
        v26 = -1;
        if ( a2 == 1 )
          v26 = a5;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), v26);
        goto LABEL_44;
      }
      v24 = 66;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 272LL))(*v14) )
        v24 = 68;
    }
    if ( a2 != 3 && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 88LL))(*((_QWORD *)a1 + 6)) )
      v24 |= 8u;
    goto LABEL_31;
  }
LABEL_56:
  *((_BYTE *)a1 + 6) = 0;
  return (unsigned int)v5;
}
