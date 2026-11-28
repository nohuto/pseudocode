/*
 * XREFs of ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC
 * Callers:
 *     ?TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353BB0 (-TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z @ 0x18034F160 (-OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z.c)
 *     ?TriggerShowTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@01I00PEAK@Z @ 0x180353B04 (-TriggerShowTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@01I00PEAK@Z.c)
 *     ?_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z @ 0x180353CDC (-_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z.c)
 *     ?_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z @ 0x180353F88 (-_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z @ 0x1803546B0 (-_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z.c)
 *     ?_GetBrandingParameters@CAppSpaceAnimator@@AEAA?AW4TILENOTIFICATIONOPTION@DirectUI@@W4TILE_BRANDING@@PEAPEAVCLogoElement@@PEAPEAVElement@3@@Z @ 0x180354764 (-_GetBrandingParameters@CAppSpaceAnimator@@AEAA-AW4TILENOTIFICATIONOPTION@DirectUI@@W4TILE_BRAND.c)
 *     ?_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA?AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z @ 0x1803548A8 (-_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA-AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z.c)
 *     ?_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x18035493C (-_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z.c)
 *     ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18 (-_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z @ 0x180355D04 (-SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 */

__int64 __fastcall CAppSpaceAnimator::_TriggerTileToTileAnimations(
        int *a1,
        struct CAppSpaceElement *a2,
        __int64 a3,
        void *a4)
{
  __int64 v4; // rdi
  DirectUI::Element *v8; // rax
  struct HGADGET__ *DisplayNode; // rax
  int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r14d
  int InitialPeekStartPosition; // eax
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  int updated; // r13d
  int v20; // r8d
  DirectUI::Element *v21; // rdx
  LONG AppSpacePositionByPeek; // eax
  __int64 v23; // rsi
  LONG v24; // r14d
  DirectUI::Element *v25; // rax
  unsigned int BrandingParameters; // r14d
  __int64 v27; // rcx
  __int64 v28; // rax
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rsi
  char v31; // di
  CTileBrandingElement *v32; // rax
  int v34; // [rsp+50h] [rbp-39h] BYREF
  void *v35; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-29h] BYREF
  struct tagPOINT v37; // [rsp+68h] [rbp-21h]
  __int64 v38; // [rsp+70h] [rbp-19h] BYREF
  struct DirectUI::Element *v39; // [rsp+78h] [rbp-11h] BYREF
  struct tagPOINT v40; // [rsp+80h] [rbp-9h]
  __int64 v41; // [rsp+88h] [rbp-1h]
  struct DirectUI::Element *v42; // [rsp+90h] [rbp+7h] BYREF

  v4 = *(_QWORD *)a1;
  v35 = a4;
  v41 = a3;
  v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  DisplayNode = DirectUI::Element::GetDisplayNode(v8);
  if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
  {
    v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 64LL))(*(_QWORD *)a1);
    v11 = v38;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v38);
    v12 = *(_QWORD *)a2;
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 96LL))(*(_QWORD *)a1);
    v10 = (*(__int64 (__fastcall **)(struct CAppSpaceElement *, __int64, __int64, void *, __int64, int *, unsigned int *))(v12 + 360))(
            a2,
            v11,
            a3,
            v35,
            v13,
            &v34,
            &v36);
    if ( v10 < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 72LL))(*(_QWORD *)a1);
    }
    else
    {
      v14 = a1[3];
      *((_QWORD *)a1 + 2) = a2;
      InitialPeekStartPosition = CAppSpaceAnimator::_GetInitialPeekStartPosition((CAppSpaceAnimator *)a1, a2);
      a1[3] = InitialPeekStartPosition;
      v16 = InitialPeekStartPosition;
      LOBYTE(v17) = CAppSpaceAnimator::_AppSpaceCanPeek((CAppSpaceAnimator *)a1, a2);
      CAppSpaceAnimator::_ResetPreTickleCycles((__int64)a1, v17, v16);
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1);
      CAppSpaceElement::OnStartAnimating(v18, a1[2], v14, 1);
      CAppSpaceElement::OnStartAnimating((__int64)a2, a1[2], a1[3], 0);
      updated = CAppSpaceAnimator::_UpdateAppSpacesLayout((CAppSpaceAnimator *)a1);
      if ( updated < 0 )
        goto LABEL_10;
      v20 = a1[3];
      v21 = (DirectUI::Element *)*((_QWORD *)a1 + 2);
      v40.x = 0;
      AppSpacePositionByPeek = CAppSpaceAnimator::_GetAppSpacePositionByPeek(a1, v21, v20);
      v23 = *(_QWORD *)a1;
      v24 = AppSpacePositionByPeek;
      v37.x = 0;
      v40.y = AppSpacePositionByPeek;
      v25 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
      v37.y = v24 - DirectUI::Element::GetHeight(v25) + 1;
      BrandingParameters = CAppSpaceAnimator::_GetBrandingParameters(a1, v34, &v39, &v42);
      CAppSpaceAnimator::_EnableDCompLayering((__int64 **)a1, 1);
      if ( (v34 & 4) != 0 )
      {
        v28 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1);
        updated = CTileBrandingElement::UpdateBranding(v28, v11, v41);
      }
      if ( updated < 0
        || (v35 = 0LL,
            LOBYTE(v27) = 1,
            ChangeCurrentAnimationScenario(v27, &unk_180616628),
            v29 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1),
            v10 = DirectUI::DuiPVLTrigger::TriggerShowTileNotification(
                    &v35,
                    v29,
                    v37,
                    a2,
                    v40,
                    BrandingParameters,
                    v39,
                    v42,
                    (unsigned int *)a1 + 6),
            ChangeCurrentAnimationScenario(0LL, &unk_180616628),
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v35),
            v10 < 0) )
      {
LABEL_10:
        CAppSpaceAnimator::_FinishTileUpdate((CAppSpaceAnimator *)a1);
        v10 = 0;
      }
      else
      {
        v30 = *(_QWORD *)a1;
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v36);
        v32 = (CTileBrandingElement *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 40LL))(v30);
        CTileBrandingElement::SetBadgePlateEnabled(v32, v31);
        (*(void (__fastcall **)(_QWORD, struct CAppSpaceElement *))(**(_QWORD **)a1 + 112LL))(*(_QWORD *)a1, a2);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
