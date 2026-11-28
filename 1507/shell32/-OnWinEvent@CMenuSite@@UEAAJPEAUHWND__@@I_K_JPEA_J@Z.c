/*
 * XREFs of ?OnWinEvent@CMenuSite@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180532C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSite::OnWinEvent(
        CMenuSite *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rdi

  v6 = *((_QWORD *)this + 7);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 0LL;
}
