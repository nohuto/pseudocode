/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A450C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801EFCEC (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     GetPathFromLinkFile @ 0x18020BD18 (GetPathFromLinkFile.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180434D74 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180434E14 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180434F38 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(CFilePropSheetPage *this)
{
  BOOL v2; // r14d
  _DWORD *v3; // rax
  LPWSTR ExtensionW; // r15
  int v6; // eax
  struct IAssocInfo *v7; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  v7 = 0LL;
  String2[0] = 0;
  v2 = 1;
  if ( *((_DWORD *)this + 3) )
  {
    if ( (unsigned int)GetPathFromLinkFile((__int64)this + 24, (char *)String2) )
    {
      v2 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else if ( *((_WORD *)this + 958) && !lstrcmpiW((LPCWSTR)this + 958, String2) )
    {
      return 1LL;
    }
  }
  if ( !*((_DWORD *)this + 3) )
    StringCchCopyExW(String2, 0x104uLL, (const unsigned __int16 *)this + 12, 0LL, 0LL, 0x800u);
  if ( !*((_QWORD *)this + 238) )
  {
    v3 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v3 )
    {
      v3[2] = 1;
      *(_QWORD *)v3 = &CFTAssocStore::`vftable';
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 238) = v3;
    if ( !v3 )
      return 2147942414LL;
  }
  ExtensionW = PathFindExtensionW(String2);
  if ( PathIsExe_0(String2) || !String2[0] || !*ExtensionW || (unsigned int)IsNoOpenWith(String2) )
    v2 = 0;
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, LPWSTR, __int64, struct IAssocInfo **))(**((_QWORD **)this + 238) + 32LL))(
      *((_QWORD *)this + 238),
      ExtensionW,
      1LL,
      &v7);
  if ( SHRestricted(REST_NOFILEASSOCIATE) )
    v2 = 0;
  SetDescriptionAndOpensWithBtn((HWND *)this, v2);
  v6 = SetSmallIcon((HWND *)this, v7, v2);
  SetFriendlyNameText(String2, this, v7, v6);
  if ( v7 )
    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( *((_DWORD *)this + 3) )
    StringCchCopyExW((unsigned __int16 *)this + 958, 0x104uLL, String2, 0LL, 0LL, 0x800u);
  else
    *((_WORD *)this + 958) = 0;
  return 0LL;
}
