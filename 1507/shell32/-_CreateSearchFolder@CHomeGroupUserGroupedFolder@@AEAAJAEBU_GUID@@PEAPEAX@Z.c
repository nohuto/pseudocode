/*
 * XREFs of ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439438
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804398B8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x1804392A8 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateSearchFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-30h] BYREF
  struct IAutoListDescription *v9; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  Instance = CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(this, &v9);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_DBFolder,
                 0LL,
                 1u,
                 &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = CreateBindCtx(0, &ppbc);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(LPBC, const wchar_t *, struct IAutoListDescription *))ppbc->lpVtbl->RegisterObjectParam)(
                     ppbc,
                     L"FolderDefinitionData",
                     v9);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, LPBC, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
                       *(_QWORD *)SecuritySet,
                       ppbc,
                       *((_QWORD *)this + 15),
                       0LL);
          if ( Instance >= 0 )
            Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))SecuritySet)(
                         *(_QWORD *)SecuritySet,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         a3);
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(struct IAutoListDescription *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
