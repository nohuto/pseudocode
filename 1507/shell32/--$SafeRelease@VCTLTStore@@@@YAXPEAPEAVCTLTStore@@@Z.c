/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180266A70
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180266B68 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x180266BF0 (--_GCComposeCallback@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x180268880 (-Release@CTLTStore@@UEAAKXZ.c)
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
