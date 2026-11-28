/*
 * XREFs of IInitializeCommand_InitializeWithHKEY @ 0x180003C54
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180003BE4 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithHKEY(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  int v5; // esi
  BOOL v7[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF

  v5 = 1;
  if ( (**a1)(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v8) >= 0 )
  {
    v5 = SHCreatePropertyBagOnRegKey(a3, 0LL, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, *(_QWORD *)v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
