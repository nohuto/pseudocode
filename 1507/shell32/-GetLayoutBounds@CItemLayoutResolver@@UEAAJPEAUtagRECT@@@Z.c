/*
 * XREFs of ?GetLayoutBounds@CItemLayoutResolver@@UEAAJPEAUtagRECT@@@Z @ 0x1805C7520
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLayoutBounds(CItemLayoutResolver *this, struct tagRECT *a2)
{
  if ( *((_BYTE *)this + 232) )
    *a2 = 0LL;
  else
    *a2 = *(struct tagRECT *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5));
  return 0LL;
}
