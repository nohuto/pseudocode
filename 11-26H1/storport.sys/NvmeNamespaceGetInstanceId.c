/*
 * XREFs of NvmeNamespaceGetInstanceId
 * Callers:
 *     NvmeNamespaceQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaFixupIds
 *     RaidAllocatePool
 *     RtlStringCchPrintfW
 *     StorBuildNVMeSerialNumber
 */

__int64 __fastcall NvmeNamespaceGetInstanceId(__int64 a1, wchar_t **a2)
{
  wchar_t *Pool; // rbx
  unsigned int v5; // r11d
  _BYTE v7[128]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(v7, 0, sizeof(v7));
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x80uLL, 0x49446152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    if ( (unsigned int)StorBuildNVMeSerialNumber(a1, 0x80u, (__int64)v7) )
    {
      RtlStringCchPrintfW(Pool, 0x40uLL, L"%hs", v7);
    }
    RaFixupIds(Pool, 0, 0x40u);
  }
  else
  {
    v5 = -1073741801;
  }
  *a2 = Pool;
  return v5;
}
