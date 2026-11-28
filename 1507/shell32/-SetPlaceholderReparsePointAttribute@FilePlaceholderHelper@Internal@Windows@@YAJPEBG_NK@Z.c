/*
 * XREFs of ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x18043378C
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute2 @ 0x18028E610 (SHELL32_SetPlaceholderReparsePointAttribute2.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804195BC (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     SetPlaceholderReparsePointByHandle @ 0x180581CF4 (SetPlaceholderReparsePointByHandle.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int v3; // ebx
  HANDLE hDevice; // [rsp+40h] [rbp-18h] BYREF

  hDevice = 0LL;
  v3 = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(this, 0x40000000u, 3LL, 0LL, 3u, 0, a3, &hDevice);
  if ( v3 >= 0 )
    v3 = SetPlaceholderReparsePointByHandle(hDevice);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hDevice);
  return (unsigned int)v3;
}
