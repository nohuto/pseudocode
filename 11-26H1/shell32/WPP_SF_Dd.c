/*
 * XREFs of WPP_SF_Dd @ 0x1802D1400
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180231C5C (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 *     _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x18027DEB8 (_lambda_b4f9414eac3a1293372c1ef2ab9252c9_--operator().c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180354FB4 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?CancelRequest@CConflictInterrupt@@UEAAJK@Z @ 0x180381F70 (-CancelRequest@CConflictInterrupt@@UEAAJK@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x180384410 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x1803E31C0 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1803E3554 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803E4E50 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18045B7B0 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z @ 0x1804B71A0 (-CancelRequest@CConflictDialogData@@UEAAJK@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke @ 0x1804B7C00 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--DoInvoke.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B9380 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1804BA280 (-RequestConflictData@CConflictDialogData@@UEAAJK@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804BA344 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804BAD60 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804BAEB4 (-SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVVa.c)
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BB240 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804BC690 (-ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z.c)
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC7C0 (-UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804BE858 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804BF424 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF5F0 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804BF9E4 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804C0134 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x1805839F8 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, (__int64 *)va);
}
