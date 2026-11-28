/*
 * XREFs of ?Exit@CDUIViewFrame@@UEAAJXZ @ 0x1802A8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Exit(CDUIViewFrame *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 96LL))(*((_QWORD *)this + 24));
  else
    return 2147500037LL;
}
