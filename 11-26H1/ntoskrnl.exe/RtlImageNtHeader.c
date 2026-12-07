/*
 * XREFs of RtlImageNtHeader
 * Callers:
 *     ApiSetpFindImageSection
 *     CcInitializeBcbProfiler
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpPostFakeThreadMessages
 *     DbgkpPostModuleMessages
 *     DbgkSendSystemDllMessages
 *     EtwpCovSampContextGetModule
 *     EtwpEnumerateAddressSpace
 *     EtwpFindDebugId
 *     EtwpQueryProcessOtherInfo
 *     IopIsNotNativeDriverImage
 *     IopLoadDriver
 *     IopUnloadDriver
 *     KiLockExtendedServiceTable
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiVerifyXcpt15
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     MiActOnLargeKernelHalPages
 *     MiCaptureImageExceptionValues
 *     MiCaptureImageHeaderFieldsForPeb
 *     MiConfigureDriverProxyState
 *     MiConstructLoaderEntry
 *     MiGetSystemAddressForImage
 *     MiInitializeImageSectionLocks
 *     MiLockdownSections
 *     MiMarkKernelImageCfgBits
 *     MiProtectSystemImage
 *     MiSnapDriverRange
 *     MmGetSectionRange
 *     MmLoadSystemImageEx
 *     MmLockPagableDataSection
 *     MmResetDriverPaging
 *     NtSetSystemInformation
 *     PerfLogImageLoad
 *     PerfLogImageUnload
 *     PiLookupInDDBCache
 *     PiUpdateDriverDBCache
 *     PnpPrepareDriverLoading
 *     PopEtGetProcessImageInfo
 *     PspMapSystemDll
 *     RtlCreateUserStack
 *     RtlpWow64CreateUserStack
 *     sub_140C95040
 *     sub_140CBB224
 * Callees:
 *     <none>
 */

PIMAGE_NT_HEADERS RtlImageNtHeader(PVOID BaseOfImage)
{
  _IMAGE_NT_HEADERS64 *v1; // r8
  signed int v2; // edx

  v1 = 0LL;
  if ( (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v2 = -1073741811;
  }
  else if ( *(_WORD *)BaseOfImage == 23117
         && (v1 = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + *((unsigned int *)BaseOfImage + 15)), v1 >= BaseOfImage)
         && ((unsigned __int64)BaseOfImage >= 0x7FFFFFFF0000LL
          || (unsigned __int64)&v1[1] <= 0x7FFFFFFF0000LL && &v1[1] > v1) )
  {
    v2 = v1->Signature != 17744 ? 0xC000007B : 0;
  }
  else
  {
    v2 = -1073741701;
  }
  if ( v2 < 0 )
  {
    return 0LL;
  }
  return v1;
}
