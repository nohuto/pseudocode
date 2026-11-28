/*
 * XREFs of ?HandleMenuMsg@CMergedFldrContextMenu@@UEAAJI_K_J@Z @ 0x1802C2AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrContextMenu::HandleMenuMsg(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF

  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
         *((_QWORD *)this + 4),
         &GUID_000214f4_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
