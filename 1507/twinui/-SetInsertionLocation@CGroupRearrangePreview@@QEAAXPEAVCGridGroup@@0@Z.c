/*
 * XREFs of ?SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z @ 0x1802F4D88
 * Callers:
 *     ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C (-_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Animate@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F52E4 (-_Animate@CGroupRearrangePreview@@AEAAXXZ.c)
 *     ?_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F5570 (-_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 */

void __fastcall CGroupRearrangePreview::SetInsertionLocation(
        CGroupRearrangePreview *this,
        struct CGridGroup *a2,
        struct CGridGroup *a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx

  v3 = -1LL;
  if ( a2 )
    v5 = *((_QWORD *)a2 + 30);
  else
    v5 = -1LL;
  if ( a3 )
    v3 = *((_QWORD *)a3 + 30);
  if ( v5 != *((_QWORD *)this + 7) || v3 != *((_QWORD *)this + 8) )
  {
    *((_QWORD *)this + 7) = v5;
    *((_QWORD *)this + 8) = v3;
    CGroupRearrangePreview::_ComputeShiftedGroups(this);
    CGroupRearrangePreview::_Animate(this);
  }
}
