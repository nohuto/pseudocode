/*
 * XREFs of KeRemoveEnclavePage
 * Callers:
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitRemoveEnclavePageForce
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 * Callees:
 *     KiEncls
 *     KiEnclsStatus
 */

__int64 __fastcall KeRemoveEnclavePage(__int64 a1)
{
  int v1; // eax

  if ( !_bittest64(&KeFeatureBits, 0x28u) )
  {
    return 3221225659LL;
  }
  v1 = KiEncls(3u, 0LL, a1, 0LL);
  return KiEnclsStatus(v1);
}
