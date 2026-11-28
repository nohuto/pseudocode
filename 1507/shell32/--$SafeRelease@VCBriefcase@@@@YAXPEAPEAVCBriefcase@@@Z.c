/*
 * XREFs of ??$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z @ 0x1802C7A3C
 * Callers:
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1802C8038 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 *     ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1802C99D0 (-Release@CBriefcasePropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x1802C9A30 (-Release@CFSFolder@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CBriefcase>(CFSFolder **a1)
{
  CFSFolder *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFSFolder::Release(v1);
  return (int)v1;
}
