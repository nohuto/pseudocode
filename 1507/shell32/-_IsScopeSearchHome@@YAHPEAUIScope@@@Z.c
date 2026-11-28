/*
 * XREFs of ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1804F622C
 * Callers:
 *     GetSearchFolderName @ 0x1804F6FD4 (GetSearchFolderName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsSearchHome @ 0x1804F736C (IsSearchHome.c)
 */

__int64 __fastcall _IsScopeSearchHome(struct IScope *a1)
{
  unsigned int v1; // esi
  int v3; // [rsp+50h] [rbp+28h] BYREF
  __int64 v4; // [rsp+58h] [rbp+30h] BYREF
  __int64 v5; // [rsp+60h] [rbp+38h] BYREF
  __int64 v6; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(struct IScope *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0
      && v3 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
           v4,
           0LL,
           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL))(
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v5) >= 0 )
      {
        v1 = IsSearchHome(v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
