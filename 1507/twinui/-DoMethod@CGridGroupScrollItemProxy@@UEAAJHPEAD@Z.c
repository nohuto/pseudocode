/*
 * XREFs of ?DoMethod@CGridGroupScrollItemProxy@@UEAAJHPEAD@Z @ 0x180304A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?EnsureVisible@CGridGroup@@QEAA_NXZ @ 0x1802E6688 (-EnsureVisible@CGridGroup@@QEAA_NXZ.c)
 */

__int64 __fastcall CGridGroupScrollItemProxy::DoMethod(CGridGroupScrollItemProxy *this, int a2, char *a3)
{
  unsigned int v3; // ebx
  CGridGroup *v4; // rax

  if ( a2 == 42 )
  {
    v3 = 0;
    v4 = (CGridGroup *)element_cast<CGridGroup>(*((_QWORD *)this + 1));
    CGridGroup::EnsureVisible(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
