/*
 * XREFs of ?ULongLongToUInt@@YAJ_KPEAI@Z
 * Callers:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z
 *     ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z
 *     _ResourceStringAllocCopyExSysAlloc
 *     DSA_Clone
 *     SHCreatePropSheetExtArrayEx
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToUInt(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = a1;
  if ( a1 > 0xFFFFFFFF )
  {
    v2 = -1;
  }
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
