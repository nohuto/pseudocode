/*
 * XREFs of ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x18013BF64
 * Callers:
 *     ??1?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@QEAA@XZ @ 0x18012C8A0 (--1-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F3028 (--1-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F3080 (--1-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F30D8 (--1-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031F1C4 (--1-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031F228 (--1-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x1803253BC (--1-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18013AB90 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      tip2::details::shared_data<1,0,0>::complete_helper(a1, 4LL);
  }
}
