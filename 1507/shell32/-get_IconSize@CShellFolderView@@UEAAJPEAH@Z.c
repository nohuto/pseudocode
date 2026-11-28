/*
 * XREFs of ?get_IconSize@CShellFolderView@@UEAAJPEAH@Z @ 0x18052D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18052CDDC (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_IconSize(CShellFolderView *this, int *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-30h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v6 + 288LL))(v6, v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
