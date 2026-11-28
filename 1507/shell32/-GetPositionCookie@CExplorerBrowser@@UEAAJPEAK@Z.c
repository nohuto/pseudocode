/*
 * XREFs of ?GetPositionCookie@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1803981D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::GetPositionCookie(CExplorerBrowser *this, unsigned int *a2)
{
  int v3; // esi
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v3 = -2147467259;
  if ( a2 )
  {
    v4 = *((_QWORD *)this + 18);
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 120LL))(
             *((_QWORD *)this + 18),
             0LL,
             &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
             &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
