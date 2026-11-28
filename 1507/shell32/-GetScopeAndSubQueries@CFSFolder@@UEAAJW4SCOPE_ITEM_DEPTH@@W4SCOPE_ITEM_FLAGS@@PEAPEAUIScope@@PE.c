/*
 * XREFs of ?GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1803F6950
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804040E8 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetDefaultItemScopes @ 0x1804F6830 (GetDefaultItemScopes.c)
 */

__int64 __fastcall CFSFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  HRESULT Instance; // esi
  int v11; // [rsp+30h] [rbp-41h] BYREF
  void *v12; // [rsp+38h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-31h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-29h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  BOOL v17[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h] BYREF

  *a5 = 0LL;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ScopeFactory,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 v14);
    if ( Instance >= 0 )
    {
      v11 = 0;
      if ( CFSFolder::_GetTargetIDList((CFSFolder *)(a1 - 264), (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0 )
        {
          GetDefaultItemScopes(*(_QWORD *)SecuritySet, a2, a3, v12, *(_QWORD *)v14, &v11);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)(a1 - 216) + 32LL))(
              a1 - 216,
              0LL,
              32LL,
              &v18) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, &pv) )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, GUID *, void **))(*(_QWORD *)(a1 - 16) + 24LL))(
                 a1 - 16,
                 pv,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                   v17) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v17 + 48LL))(
                     *(_QWORD *)v17,
                     17760256LL,
                     L"CanRecursivelySearch") >= 0 )
                GetDefaultItemScopes(*(_QWORD *)SecuritySet, a2, a3, v12, *(_QWORD *)v14, &v11);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( v11 <= 0 )
        Instance = -2147467259;
      else
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v14)(
                     *(_QWORD *)v14,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
