/*
 * XREFs of ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0
 * Callers:
 *     ?UpdateTile@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@@Z @ 0x1802D3100 (-UpdateTile@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingData.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8 (--$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@D.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBED8 (--$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElemen.c)
 *     ??$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBF3C (--$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@Direc.c)
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D3EA8 (-_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ?_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D6360 (-_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateTileSubGroupName@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBB34 (-_UpdateTileSubGroupName@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     ?QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7B30 (-QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveFakeTile@CGridGroup@@UEAAJI@Z @ 0x1802E7BE0 (-RemoveFakeTile@CGridGroup@@UEAAJI@Z.c)
 *     ?QueryInterface@CGridTower@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EB440 (-QueryInterface@CGridTower@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z @ 0x1802F0C78 (-SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z.c)
 */

__int64 __fastcall CTileView::_UpdateTile(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        struct DirectUI::Element *a6,
        struct Geometry::CRect *a7,
        __int64 a8,
        struct ITileRenderingDataBase *a9,
        char a10)
{
  int Item; // r15d
  CGridTower *v13; // rsi
  struct CGridContent *CurrentContent; // rax
  struct DirectUI::Element *v15; // r12
  char v16; // al
  __int64 v17; // rdi
  __int64 v18; // rcx
  DirectUI::Element *v19; // rax
  __int64 v20; // rcx
  char v21; // bl
  bool v22; // zf
  int v23; // eax
  struct CGridContent *v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  int updated; // eax
  __int64 v28; // rcx
  int v29; // eax
  struct Geometry::CRect *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rdi
  struct Geometry::CRect *v33; // rax
  struct Geometry::CRect *v34; // rsi
  __int64 v35; // rsi
  __int64 v36; // rbx
  __int64 v37; // rax
  DirectUI::Element *v38; // rax
  __int64 v39; // rax
  DirectUI::Element *v40; // rax
  DirectUI::Element *v41; // rax
  struct DirectUI::Element **v43; // [rsp+20h] [rbp-B1h]
  unsigned int v44; // [rsp+28h] [rbp-A9h]
  __int64 v45; // [rsp+40h] [rbp-91h]
  char v46; // [rsp+50h] [rbp-81h]
  char v47; // [rsp+51h] [rbp-80h]
  char v48; // [rsp+52h] [rbp-7Fh]
  bool v49[5]; // [rsp+53h] [rbp-7Eh] BYREF
  unsigned int v50; // [rsp+58h] [rbp-79h] BYREF
  struct DirectUI::Element *v51; // [rsp+60h] [rbp-71h] BYREF
  struct DirectUI::Element *v52; // [rsp+68h] [rbp-69h] BYREF
  unsigned int v53; // [rsp+70h] [rbp-61h] BYREF
  void *v54; // [rsp+78h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-51h] BYREF
  CGridGroup *v56; // [rsp+88h] [rbp-49h] BYREF
  struct ITileRenderingDataBase *v57; // [rsp+90h] [rbp-41h]
  int v58; // [rsp+98h] [rbp-39h] BYREF
  CGridTower *v59; // [rsp+A0h] [rbp-31h] BYREF
  struct DirectUI::Element *v60; // [rsp+A8h] [rbp-29h] BYREF
  struct Geometry::CRect *v61[2]; // [rsp+B0h] [rbp-21h] BYREF

  v60 = a6;
  Item = -2147467259;
  v61[0] = a7;
  v57 = a9;
  v52 = a4;
  v53 = a3;
  v50 = a2;
  v13 = 0LL;
  if ( CTileView::_GetCurrentContent((CTileView *)a1) )
  {
    v51 = 0LL;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v50,
             &v51);
    if ( Item >= 0 )
    {
      v15 = v51;
      if ( v51 )
        *(_BYTE *)(a1 + 1360) = 1;
      v47 = 1;
      if ( !v15
        || v15 != (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 32LL))(*(_QWORD *)(a1 + 200))
        || (v47 = 0,
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 448LL))(
                    *(_QWORD *)(a1 + 240),
                    a2),
            *(_DWORD *)(a1 + 848) = a2,
            !v16) )
      {
        v17 = *(_QWORD *)(a1 + 272);
        pv = 0LL;
        CoTaskMemFree(0LL);
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v17 + 32LL))(v17, a2, &pv);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_z(v18, &Grid_View_UpdateTile_Start, (const wchar_t *)pv);
        v19 = CTileView::_GetCurrentContent((CTileView *)a1);
        DirectUI::Element::StartDefer(v19, (unsigned int *)&v49[1]);
        v56 = 0LL;
        v59 = 0LL;
        Item = CTileView::_EnsureGroup((CTileView *)a1, (unsigned __int64)v52, &v56);
        if ( Item < 0 )
          goto LABEL_86;
        v21 = 0;
        v49[0] = 0;
        v46 = 0;
        if ( !v57 )
        {
LABEL_53:
          if ( v15 && v47 )
          {
            if ( !v13 )
            {
              v29 = CTileView::_EnsureTowerUpdated((CTileView *)a1, v53, v56, &v59);
              v13 = v59;
              Item = v29;
            }
            if ( Item < 0 )
              goto LABEL_86;
            v30 = v61[0];
            if ( v15 != *(struct DirectUI::Element **)(a1 + 560) )
              Item = CTileView::_UpdateTileReflowHint((CTileView *)a1, v15, v13, a2, (unsigned __int64)v43, v44, v61[0]);
            if ( Item >= 0 )
            {
              Item = CTileView::_UpdateTileSubGroupName((CTileView *)a1, a2, v15);
              if ( Item >= 0 )
              {
                *(_OWORD *)v61 = *(_OWORD *)v30;
                Item = CTileView::_AddTileUpdateAnimation(
                         a1,
                         a2,
                         v60,
                         (struct DirectUI::Element *)v61,
                         (__int64)v43,
                         v21,
                         v49[0],
                         v13,
                         v45,
                         v15);
              }
            }
            v31 = element_interface_cast<IGridElement>((__int64)v15);
            v32 = v31;
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64, struct DirectUI::Element **, unsigned int *))(*(_QWORD *)v31 + 24LL))(
                v31,
                &v60,
                &v53);
              if ( v60 != a5 || v53 != a2 )
                *((_BYTE *)v13 + 264) = 0;
              (*(void (__fastcall **)(__int64, struct DirectUI::Element *, _QWORD))(*(_QWORD *)v32 + 16LL))(v32, a5, a2);
              v33 = (struct Geometry::CRect *)element_interface_cast<IPeekableGridElement>((__int64)v15);
              v61[0] = v33;
              v34 = v33;
              if ( v33 )
              {
                v35 = *(_QWORD *)v33;
                v36 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 320LL))(*(_QWORD *)(a1 + 240));
                (*(void (__fastcall **)(struct Geometry::CRect *, __int64))(v35 + 48))(v61[0], v36);
                v34 = v61[0];
              }
              v37 = element_interface_cast<IAnimatableTileElement>((__int64)v15);
              if ( v37 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37) )
              {
                v38 = CTileView::_GetCurrentContent((CTileView *)a1);
                DirectUI::Element::EndDefer(v38, *(unsigned int *)&v49[1]);
                *(_DWORD *)&v49[1] = 0;
                Item = CTickle::SchedulePendingInTileAnimation((CTickle *)(a1 + 640), a2);
                if ( Item >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                  Template_z(v20, &TilesNotifications_AnimationScheduled, (const wchar_t *)pv);
              }
              else if ( v34 )
              {
                (*(void (__fastcall **)(struct Geometry::CRect *))(*(_QWORD *)v34 + 56LL))(v34);
              }
              if ( *(_BYTE *)(a1 + 1351) )
              {
                if ( v57 )
                {
                  if ( v46 )
                  {
                    if ( CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(*(_QWORD *)(a1
                                                                                            + 16
                                                                                            * (*(int *)(a1 + 1016) + 20LL))
                                                                                + 344LL)) )
                    {
                      v39 = element_interface_cast<ILayeredHighQualityLogoElement>((__int64)v15);
                      if ( v39 )
                      {
                        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39) )
                          CSet<unsigned int>::Add((__int64 *)(a1 + 616), (__int64)&v50);
                      }
                    }
                  }
                }
              }
            }
          }
          if ( Item >= 0 )
          {
            if ( *(_DWORD *)&v49[1] )
              goto LABEL_87;
            v40 = CTileView::_GetCurrentContent((CTileView *)a1);
            DirectUI::Element::StartDefer(v40, (unsigned int *)&v49[1]);
          }
LABEL_86:
          if ( !*(_DWORD *)&v49[1] )
          {
LABEL_88:
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_z(v20, &Grid_View_UpdateTile_Stop, (const wchar_t *)pv);
            CoTaskMemFree(pv);
            return (unsigned int)Item;
          }
LABEL_87:
          v41 = CTileView::_GetCurrentContent((CTileView *)a1);
          DirectUI::Element::EndDefer(v41, *(unsigned int *)&v49[1]);
          goto LABEL_88;
        }
        v22 = *(_BYTE *)(a1 + 208) >= 0;
        v48 = 1;
        v54 = 0LL;
        if ( v22 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          if ( (*(_BYTE *)(a1 + 208) & 0x40) == 0
            || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
          {
LABEL_21:
            if ( v54 && a2 != *(_DWORD *)(a1 + 380) && !a10 )
            {
              v52 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
              if ( (**(int (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, struct DirectUI::Element **))v57)(
                     v57,
                     &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
                     &v52) >= 0 )
              {
                v58 = 0;
                (*(void (__fastcall **)(struct DirectUI::Element *, int *))(*(_QWORD *)v52 + 80LL))(v52, &v58);
                if ( (v58 & 0x30000) != 0 )
                {
                  Item = (*(__int64 (__fastcall **)(void *, _QWORD, struct DirectUI::Element *))(*(_QWORD *)v54 + 32LL))(
                           v54,
                           a2,
                           v52);
                  if ( Item >= 0 )
                  {
                    v48 = 0;
                    if ( v15 )
                    {
                      if ( *(_QWORD *)(a1 + 232) )
                      {
                        CTileView::_NotifyAnimationGroupsOfElementDeletion((CTileView *)a1, v15);
                        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 224LL))(a1 + 8, a2, 0LL);
                        v51 = 0LL;
                        v24 = CTileView::_GetCurrentContent((CTileView *)a1);
                        CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                          (__int64)v24 + 216,
                          0,
                          &v50,
                          &v51);
                        v15 = 0LL;
                        v51 = 0LL;
                      }
                    }
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
            }
            if ( !v15 )
            {
              if ( v48 )
              {
                CGridGroup::RemoveFakeTile((CGridGroup *)((char *)v56 + 200), a2);
                v46 = 1;
                v25 = CTileView::_CreateNewTile((CTileView *)a1, a2, v57, &v51);
                Item = v25;
                if ( v25 < 0 )
                {
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
                    Template_zq(v26, &Grid_View_TileUIFactory_CreateTileElement_Failed, (const wchar_t *)pv, v25);
                  Item = 0;
                }
                else if ( *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 424LL)
                       && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
                {
                  CSet<unsigned int>::Add(
                    (__int64 *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 416LL),
                    (__int64)&v50);
                }
                v15 = v51;
              }
              goto LABEL_51;
            }
            updated = CTileView::_UpdateExistingTile((CTileView *)a1, a2, v57, v15, &v52, v49);
            Item = updated;
            if ( updated < 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
                Template_zq(v28, &Grid_View_TileUIFactory_UpdateTileElement_Failed, (const wchar_t *)pv, updated);
              Item = 0;
              goto LABEL_51;
            }
            if ( v52 && v47 )
            {
              v21 = 1;
              v15 = v52;
              v46 = 1;
            }
            else
            {
              if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 424LL)
                || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
              {
LABEL_51:
                v21 = v46;
                goto LABEL_52;
              }
              CSet<unsigned int>::Add(
                (__int64 *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 416LL),
                (__int64)&v50);
              v21 = 0;
            }
LABEL_52:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
            goto LABEL_53;
          }
          Item = CTileView::_EnsureTowerUpdated((CTileView *)a1, v53, v56, &v59);
          if ( Item < 0 )
          {
            v13 = v59;
            goto LABEL_21;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          v13 = v59;
          v23 = CGridTower::QueryInterface(v59, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, &v54);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          v23 = CGridGroup::QueryInterface(v56, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, &v54);
        }
        Item = v23;
        goto LABEL_21;
      }
    }
  }
  return (unsigned int)Item;
}
