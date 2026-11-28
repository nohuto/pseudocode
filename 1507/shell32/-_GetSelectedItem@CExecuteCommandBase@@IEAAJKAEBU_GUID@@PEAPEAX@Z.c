/*
 * XREFs of ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801EE164
 * Callers:
 *     ?Execute@CRunAsNewUser@@UEAAJXZ @ 0x1801EDC30 (-Execute@CRunAsNewUser@@UEAAJXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x1802CDB88 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180308DE0 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CA420 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExecuteCommandBase::_GetSelectedItem(
        CExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rdi
  int v6; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 13);
  v6 = -2147352565;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v8);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
