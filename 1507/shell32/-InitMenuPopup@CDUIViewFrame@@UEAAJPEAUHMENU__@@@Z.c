/*
 * XREFs of ?InitMenuPopup@CDUIViewFrame@@UEAAJPEAUHMENU__@@@Z @ 0x1802A8CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::InitMenuPopup(CDUIViewFrame *this, HMENU a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU))(*(_QWORD *)v2 + 72LL))(*((_QWORD *)this + 24), a2);
  else
    return 2147500037LL;
}
