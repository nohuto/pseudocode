/*
 * XREFs of ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x1803A647C
 * Callers:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1803A65B4 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CAnimationCallback@@UEAAKXZ @ 0x1803A71A0 (-Release@CAnimationCallback@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CAnimationCallback>(CAnimationCallback **a1)
{
  CAnimationCallback *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAnimationCallback::Release(v1);
  return (int)v1;
}
