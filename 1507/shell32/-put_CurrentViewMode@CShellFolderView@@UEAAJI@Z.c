/*
 * XREFs of ?put_CurrentViewMode@CShellFolderView@@UEAAJI@Z @ 0x18052D800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderView::put_CurrentViewMode(CShellFolderView *this, unsigned int a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v5; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  v5 = 1;
  if ( v4 )
  {
    if ( (**v4)(v4, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v6) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
