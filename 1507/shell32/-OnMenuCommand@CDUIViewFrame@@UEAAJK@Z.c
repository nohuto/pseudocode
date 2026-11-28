/*
 * XREFs of ?OnMenuCommand@CDUIViewFrame@@UEAAJK@Z @ 0x1802A8D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::OnMenuCommand(CDUIViewFrame *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 24), a2);
  else
    return 2147500037LL;
}
