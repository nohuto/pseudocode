/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804BC094
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804BC254 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x1804B7A68 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804B9A8C (-Register@-$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V-$StandardCreator@VInd.c)
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804B9BF8 (-Register@-$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V-$StandardC.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_4 @ 0x1804BC5D4 (_anonymous_namespace_--TextScaleDialogTemplate_4.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const DLGTEMPLATE *a7)
{
  _UNKNOWN **v11; // rcx
  unsigned int v12; // edi
  int Instance; // ebx
  DPI_AWARENESS_CONTEXT v14; // r14
  __int64 v15; // rdx
  unsigned int v16; // eax
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+40h] [rbp-68h] BYREF
  LPARAM v19; // [rsp+48h] [rbp-60h] BYREF
  __int64 v20; // [rsp+50h] [rbp-58h]

  v20 = a6;
  hDialogTemplate = a7;
  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v12 = 0;
  if ( a2 - 1 > 1 && a2 - 7 > 1 )
  {
    Instance = -2147024809;
LABEL_16:
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v11[2], 0x1Bu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, Instance);
    return v12;
  }
  Instance = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register();
  if ( Instance < 0 )
    goto LABEL_15;
  Instance = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register();
  if ( Instance < 0 )
    goto LABEL_15;
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  qword_180721CC8 = (__int64)a1;
  v19 = 0LL;
  Instance = IndividualConflictsDialogHWNDElement::CreateInstance(
               a2,
               a3,
               a4,
               a5,
               v20,
               (__int64)hDialogTemplate,
               (DirectUI::Element **)&v19);
  if ( Instance >= 0 )
  {
    hDialogTemplate = 0LL;
    if ( (int)anonymous_namespace_::TextScaleDialogTemplate_4(g_hinst, v15, &hDialogTemplate) < 0 )
      v16 = SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)0x421E,
              a1,
              (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
              v19);
    else
      v16 = SHFusionDialogBoxIndirectParam(
              g_hinst,
              hDialogTemplate,
              a1,
              (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
              v19);
    v12 = v16;
    wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  }
  SetThreadDpiAwarenessContext(v14);
  if ( Instance < 0 )
  {
LABEL_15:
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  return v12;
}
