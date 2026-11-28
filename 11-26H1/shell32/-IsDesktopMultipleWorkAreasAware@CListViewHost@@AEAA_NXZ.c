/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180046B08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800BC410 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF16C (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1801817EC (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1801963D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18019ED20 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801CF2A4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1801F3868 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1801F6244 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___ @ 0x180487C8C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___ @ 0x180487E40 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___ @ 0x180488024 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x180488224 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___ @ 0x180488428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___ @ 0x180488628 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x1804887F4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x1804896EC (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
    return *((_BYTE *)this + 800) != 0;
  return result;
}
