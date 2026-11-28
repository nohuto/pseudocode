/*
 * XREFs of ?GetPaneState@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803980C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::GetPaneState(CExplorerBrowser *this, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v3; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12))(
         *((_QWORD *)this + 12),
         &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
         &v7) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
