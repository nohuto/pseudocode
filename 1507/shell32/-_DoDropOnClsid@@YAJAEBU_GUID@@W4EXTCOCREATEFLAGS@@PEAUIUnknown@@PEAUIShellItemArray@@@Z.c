/*
 * XREFs of ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023B55C
 * Callers:
 *     ?_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D360 (-_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHSimulateDropOnClsid @ 0x18020F050 (SHSimulateDropOnClsid.c)
 *     SHGetItemArrayOfSelection @ 0x1804EE774 (SHGetItemArrayOfSelection.c)
 */

__int64 __fastcall _DoDropOnClsid(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4)
{
  int v5; // esi
  BOOL v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHGetItemArrayOfSelection(a3, a4, 1LL, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           v7);
    if ( v5 >= 0 )
    {
      v5 = SHSimulateDropOnClsid(&CLSID_MailRecipient, 2u, a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
