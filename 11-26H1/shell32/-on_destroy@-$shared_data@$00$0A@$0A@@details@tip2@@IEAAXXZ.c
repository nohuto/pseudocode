/*
 * XREFs of ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x180212D1C
 * Callers:
 *     ??1?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802126CC (--1-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212724 (--1-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212818 (--1-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212870 (--1-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802128C8 (--1-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ @ 0x180212920 (--1-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212A4C (--1-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@QEAA@XZ @ 0x180212B38 (--1-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@XZ @ 0x180212C90 (--1-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800E26E4 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      tip2::details::shared_data<1,0,0>::complete_helper(a1, 4u);
  }
}
