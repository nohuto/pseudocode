/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180067B90 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180068E0C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800721C8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     GetFolderType @ 0x180087AC4 (GetFolderType.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180098BC0 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180099930 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800B3B68 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1800EEA84 (--1CImageData@@EEAA@XZ.c)
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800F1130 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800F6240 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x180111614 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802045EC (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x18024F83C (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SafeRelease<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rbx
  __int64 (__fastcall *v2)(CCallbackPropertyBag *); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CCallbackPropertyBag::Release )
      return CCallbackPropertyBag::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
