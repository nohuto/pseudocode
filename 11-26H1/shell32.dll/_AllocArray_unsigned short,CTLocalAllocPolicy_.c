/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z
 *     ?Reset@CAutoComplete@@UEAAJXZ
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     GetCombinedSHIPCParam
 *     GetEncodedSHIPCPropertiesParam
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  *a4 = 0LL;
  if ( !is_mul_ok(a3, 2uLL) )
  {
    return 2147942934LL;
  }
  v5 = LocalAlloc(a2 & 0x40, 2 * a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
