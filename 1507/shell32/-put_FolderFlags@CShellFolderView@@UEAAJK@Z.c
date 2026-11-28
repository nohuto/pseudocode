/*
 * XREFs of ?put_FolderFlags@CShellFolderView@@UEAAJK@Z @ 0x18052D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18052CDDC (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::put_FolderFlags(CShellFolderView *this, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v3 + 120))(
           *(_QWORD *)(v3 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 192LL))(v6, 0xFFFFFFFFLL, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
