/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18030BF44
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030BD38 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReplaceSearchIDListScope @ 0x18020D5FC (ReplaceSearchIDListScope.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     GetScopeFromUnknown @ 0x1804F6CF8 (GetScopeFromUnknown.c)
 *     HasWordWheel @ 0x1804F88C8 (HasWordWheel.c)
 *     CreateScopeFromLibraryDescription @ 0x180504BF0 (CreateScopeFromLibraryDescription.c)
 */

__int64 __fastcall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  int Instance; // esi
  int v3; // edx
  int v4; // r9d
  int ScopeFromLibraryDescription; // eax
  LPVOID v6; // rdi
  __int64 v7; // rdx
  int ScopeFromUnknown; // esi
  __int64 v9; // r8
  int v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  BOOL v13[2]; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  BOOL ppunk[2]; // [rsp+58h] [rbp-18h] BYREF
  BOOL v17[2]; // [rsp+60h] [rbp-10h] BYREF

  Instance = SHCreateItemFromIDList(this[13], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)HasWordWheel(ppv) )
      goto LABEL_18;
    Instance = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, (LPVOID *)v17);
    if ( Instance < 0 )
      goto LABEL_18;
    *(_QWORD *)ppunk = 0LL;
    if ( (unsigned int)IsLibrary(ppv) )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFObject,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
      if ( Instance < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(
                                      v13[0],
                                      v3,
                                      (int)ppv,
                                      v4,
                                      (int)v13,
                                      v11,
                                      v12,
                                      (IUnknown **)ppunk);
      v6 = *(LPVOID *)v13;
    }
    else
    {
      if ( SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)v13) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown(*(_QWORD *)v13, v7, ppunk);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
        if ( ScopeFromUnknown >= 0 )
          goto LABEL_12;
      }
      Instance = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &pv);
      if ( Instance < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(_QWORD, LPVOID, GUID *, BOOL *))(**(_QWORD **)v17 + 32LL))(
                                      *(_QWORD *)v17,
                                      pv,
                                      &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      ppunk);
      v6 = pv;
    }
    Instance = ScopeFromLibraryDescription;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    if ( Instance >= 0 )
    {
LABEL_12:
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pv);
      if ( Instance >= 0 )
      {
        Instance = ReplaceSearchIDListScope(
                     (struct _ITEMIDLIST_RELATIVE *)this[13],
                     8,
                     v9,
                     (const WCHAR *)pv,
                     *(_QWORD **)ppunk,
                     0LL,
                     v13);
        if ( Instance >= 0 )
        {
          CoTaskMemFree((LPVOID)this[13]);
          this[13] = *(LPCITEMIDLIST *)v13;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppunk + 16LL))(*(_QWORD *)ppunk);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)Instance;
}
