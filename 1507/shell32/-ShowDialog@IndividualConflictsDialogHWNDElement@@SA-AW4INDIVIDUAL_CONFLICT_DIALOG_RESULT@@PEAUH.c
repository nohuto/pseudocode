/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18045287C
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804529B8 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x18044F208 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18045098C (-Register@-$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V-$StandardCreator@VInd.c)
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180450AC4 (-Register@-$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V-$StandardC.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int Instance; // eax
  LPARAM v15; // [rsp+40h] [rbp-28h] BYREF

  v11 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
    v11 = WPP_GLOBAL_Control;
  }
  v12 = 0;
  if ( a2 - 1 <= 1 || a2 - 7 <= 1 )
  {
    Instance = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register();
    if ( Instance >= 0 )
    {
      Instance = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register();
      if ( Instance >= 0 )
      {
        Instance = IndividualConflictsDialogHWNDElement::CreateInstance(
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     (DirectUI::Element **)&v15);
        if ( Instance >= 0 )
          return (unsigned int)SHFusionDialogBoxParam(
                                 g_hinst,
                                 (LPCWSTR)0x421E,
                                 a1,
                                 (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
                                 v15);
      }
    }
    v11 = WPP_GLOBAL_Control;
  }
  else
  {
    Instance = -2147024809;
  }
  if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 2) != 0 )
    WPP_SF_d(*(_QWORD *)(v11 + 16), 0x1Bu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, Instance);
  return v12;
}
