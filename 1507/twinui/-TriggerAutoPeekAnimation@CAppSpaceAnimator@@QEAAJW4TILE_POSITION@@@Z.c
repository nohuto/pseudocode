/*
 * XREFs of ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830
 * Callers:
 *     ?_PeekAppSpace@CGridTileElement@@AEAAJXZ @ 0x180348948 (-_PeekAppSpace@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z @ 0x18034F160 (-OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z.c)
 *     ?CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ @ 0x18035369C (-CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ.c)
 *     ?TriggerPeekTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@PEAK@Z @ 0x180353A98 (-TriggerPeekTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@PEAK@Z.c)
 *     ?_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z @ 0x180353CDC (-_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z.c)
 *     ?_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z @ 0x180353F88 (-_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z @ 0x1803546B0 (-_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z.c)
 *     ?_ResetPeekWaitCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x180354908 (-_ResetPeekWaitCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z.c)
 *     ?SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z @ 0x180355D04 (-SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::TriggerAutoPeekAnimation(_QWORD *a1, unsigned int a2)
{
  DirectUI::Element *v4; // rax
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v6; // ebp
  __int64 v7; // rdi
  struct CAppSpaceElement *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  char v16; // di
  CTileBrandingElement *v17; // rax
  int v18; // esi
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  struct tagPOINT v22; // [rsp+50h] [rbp+8h]
  __int64 v23; // [rsp+60h] [rbp+18h] BYREF

  v4 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  DisplayNode = DirectUI::Element::GetDisplayNode(v4);
  v6 = 0;
  if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
  {
    if ( CAppSpaceAnimator::CurrentTileCanPeek((CAppSpaceAnimator *)a1) )
    {
      if ( !*((_DWORD *)a1 + 3) )
        *((_DWORD *)a1 + 3) = 1;
    }
    else
    {
      *((_DWORD *)a1 + 3) = 0;
    }
    if ( a2 && a2 != *((_DWORD *)a1 + 3) )
    {
      v7 = *a1;
      *((_DWORD *)a1 + 2) = 1;
      *((_DWORD *)a1 + 3) = a2;
      v8 = (struct CAppSpaceElement *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      LOBYTE(v9) = CAppSpaceAnimator::_AppSpaceCanPeek((CAppSpaceAnimator *)a1, v8);
      CAppSpaceAnimator::_ResetPeekWaitCycles(a1, v9, a2);
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      CAppSpaceElement::OnStartAnimating(v10, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), 0);
      v22.x = 0;
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v22.y = CAppSpaceAnimator::_GetAppSpacePositionByPeek(a1, v11, *((unsigned int *)a1 + 3));
      CAppSpaceAnimator::_EnableDCompLayering((CAppSpaceAnimator *)a1, 1);
      v23 = 0LL;
      LOBYTE(v12) = 1;
      ChangeCurrentAnimationScenario(v12, &unk_180616628);
      v13 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      if ( (int)DirectUI::DuiPVLTrigger::TriggerPeekTileNotification(
                  (DirectUI::DuiPVLTrigger *)&v23,
                  v13,
                  v22,
                  (unsigned int *)a1 + 6) < 0 )
      {
        CAppSpaceAnimator::_FinishTileUpdate((CAppSpaceAnimator *)a1);
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
        v15 = *a1;
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 104LL))(*a1, *(unsigned int *)(v14 + 480));
        v17 = (CTileBrandingElement *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
        CTileBrandingElement::SetBadgePlateEnabled(v17, v16);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        {
          v18 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
          v19 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
          Template_zqq(v20, &TileUI_AutoPeek_Animation_Start, v19, v18, *((_DWORD *)a1 + 3));
        }
      }
      ChangeCurrentAnimationScenario(0LL, &unk_180616628);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
