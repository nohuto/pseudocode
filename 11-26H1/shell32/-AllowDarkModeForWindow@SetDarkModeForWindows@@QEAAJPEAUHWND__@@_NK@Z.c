/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC
 * Callers:
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180112E64 (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1802177D0 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1802307F8 (-_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     _lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator() @ 0x180332198 (_lambda_21b284e75a9b4cb652fcecb50dc781a8_--operator().c)
 *     _lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator() @ 0x180333058 (_lambda_eaf77fa9d8368e3b6b388ad0e55b2773_--operator().c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803ACC80 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1803AE410 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803F2A50 (-ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180425D40 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18044B600 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_88721af450b62835997854b93c8b5b59_::operator() @ 0x180466C80 (_lambda_88721af450b62835997854b93c8b5b59_--operator().c)
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x180467AD0 (-SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z.c)
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804B7034 (-ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804B7108 (-ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C0AE0 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run @ 0x1805973F0 (wil--details--functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180156690 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(
        SetDarkModeForWindows *this,
        HWND a2,
        char a3,
        unsigned int a4)
{
  HWND v5; // rdi
  char v7; // bp
  __int64 v8; // rdx
  _OWORD *v9; // rdx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h]

  v5 = a2;
  *(_QWORD *)&v12 = a2;
  HIDWORD(v12) = a4;
  LOBYTE(a2) = a3;
  v7 = AllowDarkModeForWindowWithTelemetryId(v5, a2, a4);
  BYTE8(v12) = v7;
  v8 = *((_QWORD *)this + 1);
  if ( v8 == *((_QWORD *)this + 3)
    && (int)CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
              this,
              v8 + 1) < 0
    || (v11 = *((_QWORD *)this + 1),
        *((_QWORD *)this + 1) = v11 + 1,
        (v9 = (_OWORD *)(16 * v11 + *(_QWORD *)this)) == 0LL) )
  {
    if ( v5 )
    {
      LOBYTE(v9) = v7;
      AllowDarkModeForWindowWithTelemetryId(v5, v9, a4);
    }
  }
  else
  {
    *v9 = v12;
  }
  return 0LL;
}
