/*
 * XREFs of CreateConditionFromFullText @ 0x18020B0BC
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x18020B3BC (DoesBoundedItemArrayMatchAQS.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFilterFromFullText @ 0x18020DB00 (SHCreateFilterFromFullText.c)
 */

__int64 __fastcall CreateConditionFromFullText(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  BOOL v7[2]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = SHCreateFilterFromFullText(&PKEY_FullText, a1, a1, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v7 + 88LL))(*(_QWORD *)v7, &v6);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
  }
  return (unsigned int)v4;
}
