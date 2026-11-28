/*
 * XREFs of IsSearchHome @ 0x1804F736C
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1804F622C (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1804FE0A8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsSearchHome(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rax
  BOOL v4[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         v4) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(*(_QWORD *)v4, v5) >= 0 )
    {
      v2 = *(_QWORD *)&CLSID_SearchHome.Data1 - v5[0];
      if ( *(_QWORD *)&CLSID_SearchHome.Data1 == v5[0] )
        v2 = *(_QWORD *)CLSID_SearchHome.Data4 - v5[1];
      if ( !v2 )
        v1 = 1;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  return v1;
}
