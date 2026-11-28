/*
 * XREFs of ?GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180066BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPromptText@CDefView@@UEAAJPEAGI@Z @ 0x18007EFB0 (-GetPromptText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::GetPromptText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(CDefView *__hidden, unsigned __int16 *, unsigned int); // rdi

  v3 = *((_QWORD *)this + 24);
  if ( !v3 )
    return 2147500037LL;
  v4 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 48LL);
  if ( v4 == CDefView::GetPromptText )
    return CDefView::GetPromptText(*((CDefView **)this + 24), a2, a3);
  else
    return v4(*((CDefView **)this + 24), a2, a3);
}
