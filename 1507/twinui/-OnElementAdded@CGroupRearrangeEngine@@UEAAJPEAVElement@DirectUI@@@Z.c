/*
 * XREFs of ?OnElementAdded@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802F4C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z @ 0x1802F4CB8 (-OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::OnElementAdded(CGroupRearrangeEngine *this, struct DirectUI::Element *a2)
{
  struct CGridGroup *v3; // rax

  if ( *((_QWORD *)this + 7) )
  {
    v3 = (struct CGridGroup *)element_cast<CGridGroup>((__int64)a2);
    if ( v3 )
      CGroupRearrangePreview::OnElementAdded((CGroupRearrangeEngine *)((char *)this + 64), v3);
  }
  return 0LL;
}
