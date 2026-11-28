/*
 * XREFs of ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78
 * Callers:
 *     ?TriggerLauncher@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1PEAVElement@2@2222UtagPOINT@@PEAK@Z @ 0x180291EFC (-TriggerLauncher@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV-$DynamicArr.c)
 *     ?TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1000PEAVElement@2@UtagPOINT@@3PEAK@Z @ 0x180292008 (-TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV-$DynamicArra.c)
 *     ?TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@PEAK@Z @ 0x1802DEF90 (-TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement.c)
 *     ?TriggerExitEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@PEAK@Z @ 0x1802DF02C (-TriggerExitEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@.c)
 *     ?TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@IUtagPOINT@@PEAK@Z @ 0x1802F500C (-TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 *     ?TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@0HHUtagPOINT@@PEAK@Z @ 0x1802F7748 (-TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 *     ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C (-_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?AddScale@DuiPVLLauncherTrigger@DirectUI@@QEAAJHPEAVElement@2@U_POINTFLOAT@@1HH@Z @ 0x18057CFEC (-AddScale@DuiPVLLauncherTrigger@DirectUI@@QEAAJHPEAVElement@2@U_POINTFLOAT@@1HH@Z.c)
 *     ?TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAK@Z @ 0x18057D27C (-TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArra_ea_18057D27C.c)
 *     ?TriggerTap@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@IPEAK@Z @ 0x18057E6F8 (-TriggerTap@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@IPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::EnsureObject(void **this)
{
  if ( *this )
    return 0;
  else
    return DuiCreateObject(&GUID_b1c98acc_93dc_4494_91cd_ec9d668da5d2, &GUID_e0857125_39fc_4f59_a56d_0e8a82902f3a, this);
}
