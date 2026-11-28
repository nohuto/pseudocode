/*
 * XREFs of ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180066B80
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18006875C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18007F0E0 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CDUIViewFrame::GetSearchText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  int (*v4)(CDefView *__hidden, unsigned __int16 *, unsigned int); // rdi

  v3 = *((_QWORD *)this + 24);
  if ( !v3 )
    return -2147467259;
  v4 = *(int (**)(CDefView *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 40LL);
  if ( v4 == CDefView::GetSearchText )
    return CDefView::GetSearchText(*((CDefView **)this + 24), a2, a3);
  else
    return ((__int64 (__fastcall *)(_QWORD, unsigned __int16 *, _QWORD))v4)(*((_QWORD *)this + 24), a2, a3);
}
