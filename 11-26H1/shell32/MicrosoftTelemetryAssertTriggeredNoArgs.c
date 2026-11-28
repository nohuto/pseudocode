/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18004ACD4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x180053C84 (-Insert@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180057F1C (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x1800D4D28 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1801C8BA0 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x180278420 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F7E60 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x18041A714 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 *     ?Initialize@CActivatedEventArgsBase@@UEAAJ_KPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE0U_GUID@@@Z @ 0x18057D600 (-Initialize@CActivatedEventArgsBase@@UEAAJ_KPEAUHSTRING__@@W4ApplicationExecutionState@Activatio.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x18057D6A0 (-InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@Ap.c)
 *     ?get_Kind@CActivatedEventArgsBase@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x18057ED70 (-get_Kind@CActivatedEventArgsBase@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@.c)
 *     ?get_PreviousExecutionState@CActivatedEventArgsBase@@UEAAJPEAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x18057EDC0 (-get_PreviousExecutionState@CActivatedEventArgsBase@@UEAAJPEAW4ApplicationExecutionState@Activat.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x18057EE50 (-get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x18057F160 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x18057F2A0 (-v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int MicrosoftTelemetryAssertTriggeredNoArgs()
{
  FARPROC ProcAddress; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+30h] [rbp-30h]
  __int64 v4; // [rsp+40h] [rbp-20h]
  __int64 v5; // [rsp+48h] [rbp-18h]
  int v6; // [rsp+50h] [rbp-10h]
  unsigned __int64 retaddr; // [rsp+68h] [rbp+8h]
  HMODULE phModule; // [rsp+70h] [rbp+10h] BYREF

  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExA(2u, "ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      ProcAddress = GetProcAddress(phModule, "MicrosoftTelemetryAssertTriggeredUM");
      if ( ProcAddress )
      {
        v6 = 1;
        v2[1] = &_ImageBase;
        v3 = retaddr;
        v5 = -1LL;
        v2[0] = 11LL;
        v4 = 0LL;
        LODWORD(ProcAddress) = ((__int64 (__fastcall *)(_QWORD *))ProcAddress)(v2);
      }
    }
  }
  return (int)ProcAddress;
}
