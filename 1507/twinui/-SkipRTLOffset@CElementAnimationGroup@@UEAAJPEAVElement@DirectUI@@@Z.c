/*
 * XREFs of ?SkipRTLOffset@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE650
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170 (-Add@-$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::SkipRTLOffset(CElementAnimationGroup *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return CSet<CGridGroup *>::Add((__int64 *)this + 32, (__int64)&v3);
}
