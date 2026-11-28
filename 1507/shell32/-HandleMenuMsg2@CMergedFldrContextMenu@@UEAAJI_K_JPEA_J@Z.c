/*
 * XREFs of ?HandleMenuMsg2@CMergedFldrContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x1802C29E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrContextMenu::HandleMenuMsg2(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF

  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
         *((_QWORD *)this + 4),
         &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
