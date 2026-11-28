/*
 * XREFs of ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8
 * Callers:
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318 (-_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z @ 0x1802CB94C (--$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z.c)
 *     ??$SetHandler@V_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@Z @ 0x1802CBA98 (--$SetHandler@V_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?_OnClearGoldbarTimerFired@CTileView@@AEAAXXZ @ 0x1802D6A40 (-_OnClearGoldbarTimerFired@CTileView@@AEAAXXZ.c)
 *     ?SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z @ 0x1802F2170 (-SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z.c)
 */

void __fastcall CTileView::_UpdateGoldbarAndNewAppsInstalledIndicator(CTileView *this, int a2, char a3)
{
  struct CGridContent *CurrentContent; // rax
  void *v7; // r8
  unsigned int (__fastcall ***Tile)(_QWORD); // r14
  __int64 v9; // rdx
  int *v10; // rdx
  int v11; // xmm6_4
  int v12; // eax
  int v13; // xmm1_4
  _DWORD v14[6]; // [rsp+20h] [rbp-58h] BYREF
  void (__fastcall *v15)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-40h]
  char *v16; // [rsp+40h] [rbp-38h]
  CTileView *v17; // [rsp+98h] [rbp+20h] BYREF

  if ( CTileView::_GetCurrentContent(this) )
  {
    CurrentContent = CTileView::_GetCurrentContent(this);
    Tile = (unsigned int (__fastcall ***)(_QWORD))CGridContent::GetTileInterface<IGridListElement>(
                                                    (__int64)CurrentContent,
                                                    a2);
    if ( Tile )
    {
      v9 = *((_QWORD *)this + 142);
      if ( v9 != *((_QWORD *)this + 144)
        || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                  (__int64)this + 1128,
                  v9 + 1,
                  v7) >= 0 )
      {
        v10 = (int *)(*((_QWORD *)this + 141) + 4 * (*((_QWORD *)this + 142))++);
        if ( v10 )
          *v10 = a2;
        if ( (**Tile)(Tile) == 1
          && (int)CViewSwitchButtonManager::SetNewAppsCount((CTileView *)((char *)this + 1024), 0) >= 0 )
        {
          if ( a3 )
          {
            DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 1160));
            v17 = this;
            if ( (int)DirectUI::SimpleTimer::SetHandler<_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_>(
                        (__int64)this + 1160,
                        &v17) >= 0 )
            {
              v11 = *((_DWORD *)this + 294);
              DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 1160));
              v12 = *((_DWORD *)this + 295);
              v13 = *((_DWORD *)this + 294);
              v14[5] = -1;
              v14[4] = v12;
              v15 = DirectUI::SimpleTimer::s_ActionCallback;
              v14[1] = v11;
              v14[2] = 0;
              v14[3] = v13;
              v14[0] = 40;
              v16 = (char *)this + 1160;
              *((_QWORD *)this + 145) = CreateAction(v14);
            }
          }
          else
          {
            CTileView::_OnClearGoldbarTimerFired(this);
          }
        }
      }
    }
  }
}
