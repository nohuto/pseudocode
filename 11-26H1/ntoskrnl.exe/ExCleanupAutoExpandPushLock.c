/*
 * XREFs of ExCleanupAutoExpandPushLock
 * Callers:
 *     FsRtlTeardownPerFileContexts
 *     IopDeleteFile
 *     MiDeleteAweInfo
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExSaFree
 */

void __fastcall ExCleanupAutoExpandPushLock(__int64 a1)
{
  int v1; // ecx

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    ExSaFree(v1 & 0xFFFFFFF8, 0x10u);
  }
}
