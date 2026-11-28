/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18021A008
 * Callers:
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1802199EC (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x180219AAC (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x180219BD8 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x180219E28 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803B2730 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803B2E90 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805B393C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805B3C68 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ??$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z @ 0x1803AF140 (--$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z.c)
 */

void __fastcall NotifyHomeFolderUpdated(int a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  FileExplorerTelemetry::NotifyHomeFolderUpdated<unsigned int>(&v1);
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
}
