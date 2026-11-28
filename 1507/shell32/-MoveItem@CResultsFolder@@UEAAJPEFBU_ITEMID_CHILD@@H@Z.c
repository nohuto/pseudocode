/*
 * XREFs of ?MoveItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x18035B500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CResultsFolder::MoveItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+28h] [rbp-30h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v8 = a2;
  v5 = (**v3)(v3, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD **, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           &v8,
           1LL,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
