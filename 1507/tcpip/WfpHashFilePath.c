/*
 * XREFs of WfpHashFilePath @ 0x1C014A68C
 * Callers:
 *     WfpLookupFilePathEntry @ 0x1C014A8D8 (WfpLookupFilePathEntry.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 */

__int64 __fastcall WfpHashFilePath(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int8 *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v2 = *(unsigned __int8 **)(a1 + 8);
  v4 = 0LL;
  WfpUpdateHash(v2, v1, &v4);
  return v4;
}
