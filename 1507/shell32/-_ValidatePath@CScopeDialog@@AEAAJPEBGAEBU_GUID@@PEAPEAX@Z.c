/*
 * XREFs of ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180385518
 * Callers:
 *     ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x180381E08 (-_AddPathToTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateItemFromUserInput @ 0x1804F4580 (CreateItemFromUserInput.c)
 */

__int64 __fastcall CScopeDialog::_ValidatePath(
        CScopeDialog *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // esi
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = CreateItemFromUserInput(a2, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v9 + 32LL))(
             *(_QWORD *)v9,
             0LL,
             224LL,
             &v8);
      if ( !v5 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &pv, 0LL);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
                 v7,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
