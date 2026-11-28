/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180238B40
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x1801A5CE0 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ??1CComposeCallback@@AEAA@XZ @ 0x1805B8684 (--1CComposeCallback@@AEAA@XZ.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1805B9140 (-Release@CTLTStore@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CTLTStore::Release(v1);
  return (int)v1;
}
