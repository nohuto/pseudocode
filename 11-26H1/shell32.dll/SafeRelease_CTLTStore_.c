/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z
 * Callers:
 *     ??1CComposeCallback@@AEAA@XZ
 *     ??1CThumbnailLookupTable@@QEAA@XZ
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ
 */

CTLTStore *__fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CTLTStore *)CTLTStore::Release(result);
  }
  return result;
}
