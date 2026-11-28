/*
 * XREFs of ?Invoke@CAddMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180239300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAddMediaServerCommand::Invoke(
        CAddMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // esi
  LPVOID v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = CoCreateInstance(
         &GUID_7775dec3_6a3e_4c57_bac2_4f1774e54b1b,
         0LL,
         1u,
         &GUID_e2b71183_b72f_496a_8f5a_f1ac0d331471,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const BOOL *, _DWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(
           v5,
           0LL,
           0LL,
           1LL,
           &off_18068A508,
           0,
           0LL);
  if ( v5 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
