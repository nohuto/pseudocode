/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 * Callers:
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z
 *     _lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator()
 *     _lambda_88721af450b62835997854b93c8b5b59_::operator()
 *     _lambda_eaf77fa9d8368e3b6b388ad0e55b2773_::operator()
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(
        SetDarkModeForWindows *this,
        __int64 a2,
        char a3,
        unsigned int a4)
{
  HWND v5; // rdi
  char v7; // bp
  __int64 v8; // rdx
  _OWORD *v9; // rdx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h]

  v5 = (HWND)a2;
  *(_QWORD *)&v12 = a2;
  HIDWORD(v12) = a4;
  LOBYTE(a2) = a3;
  v7 = AllowDarkModeForWindowWithTelemetryId((__int64)v5, a2, a4);
  BYTE8(v12) = v7;
  v8 = *((_QWORD *)this + 1);
  if ( v8 == *((_QWORD *)this + 3)
    && (int)CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
              (__int64)this,
              v8 + 1) < 0
    || (v11 = *((_QWORD *)this + 1),
        *((_QWORD *)this + 1) = v11 + 1,
        (v9 = (_OWORD *)(16 * v11 + *(_QWORD *)this)) == 0LL) )
  {
    if ( v5 )
    {
      LOBYTE(v9) = v7;
      AllowDarkModeForWindowWithTelemetryId((__int64)v5, (__int64)v9, a4);
    }
  }
  else
  {
    *v9 = v12;
  }
  return 0LL;
}
