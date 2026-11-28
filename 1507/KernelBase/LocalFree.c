/*
 * XREFs of LocalFree @ 0x18000FDB0
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180005D58 (_ExtractVersionResource16WByHandle.c)
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000E150 (GetFileVersionInfoSizeExW.c)
 *     SHRegOpenUSKeyW @ 0x18000E370 (SHRegOpenUSKeyW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18000EC60 (K32GetDeviceDriverBaseNameW.c)
 *     PathAllocCombine @ 0x18000EFB0 (PathAllocCombine.c)
 *     BaseDllFormatMessage @ 0x18000F664 (BaseDllFormatMessage.c)
 *     FindDeviceDriver @ 0x18000FA9C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18000FC00 (IsTokenRestricted.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18000FCA4 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x18000FCF0 (K32GetProcessImageFileNameW.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180012FA0 (--1URL_STRING@@QEAA@XZ.c)
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18003FB60 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     BasepCopySecurityInformation @ 0x180044B74 (BasepCopySecurityInformation.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800505CC (-Reset@ShStrA@@QEAAXXZ.c)
 *     K32GetModuleBaseNameA @ 0x180051DD0 (K32GetModuleBaseNameA.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     K32EnumDeviceDrivers @ 0x18005C6E0 (K32EnumDeviceDrivers.c)
 *     SHRegCloseUSKey @ 0x1800640C0 (SHRegCloseUSKey.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180066EB0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathAllocCanonicalize @ 0x180067E30 (PathAllocCanonicalize.c)
 *     K32GetPerformanceInfo @ 0x18006A010 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x18006AA10 (SHRegCreateUSKeyW.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006AC38 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006AE04 (IsTIFileDescriptor.c)
 *     CreateRestrictedToken @ 0x18006C8F0 (CreateRestrictedToken.c)
 *     LoadVersionResource16 @ 0x18009401C (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x18009A1D4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800AB7C4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800ABFD4 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B01C0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B0260 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B0390 (K32EnumPageFilesW.c)
 *     K32GetModuleFileNameExA @ 0x1800B0640 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800B0A10 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B0BB0 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800B7E50 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     WTSFreeMemory @ 0x1800C91A0 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_12;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_12:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_12;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
