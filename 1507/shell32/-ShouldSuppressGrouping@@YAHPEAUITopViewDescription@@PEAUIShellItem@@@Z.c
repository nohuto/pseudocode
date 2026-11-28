/*
 * XREFs of ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x180205F50
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x180206290 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     INamedPropertyStore_GetBool @ 0x1804F291C (INamedPropertyStore_GetBool.c)
 */

__int64 __fastcall ShouldSuppressGrouping(struct ITopViewDescription *a1, struct IShellItem *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  PCWSTR pszFirst; // [rsp+30h] [rbp-29h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-21h] BYREF
  void *v10; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11; // [rsp+48h] [rbp-11h] BYREF
  int v12; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[4]; // [rsp+54h] [rbp-5h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-1h] BYREF
  struct _GUID v15; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v16[24]; // [rsp+78h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v14) >= 0 )
  {
    v5 = v14[0] - TOPVIEWID_ByFolder;
    if ( v14[0] == (_QWORD)TOPVIEWID_ByFolder )
      v5 = v14[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
    if ( !v5
      && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v16, v13) >= 0
      && (unsigned int)operator==((__int64)v16, (__int64)&PKEY_ItemSearchLocation)
      && (*(int (__fastcall **)(struct ITopViewDescription *, struct _GUID *))(*(_QWORD *)a1 + 96LL))(a1, &v15) >= 0
      && (int)SHGetFolderTypeDescription(&v15, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v10 + 48LL))(v10, &pszFirst) >= 0 )
      {
        if ( StrStrW(pszFirst, L"LibraryFolder") )
        {
          v4 = 1;
        }
        else if ( StrStrW(pszFirst, L"Library")
               && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
                    a2,
                    0LL,
                    &BHID_SFObject,
                    &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                    v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v9 + 96LL))(
                 *(_QWORD *)v9,
                 0LL,
                 &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v11) >= 0 )
          {
            v12 = 0;
            INamedPropertyStore_GetBool(v11, v6, &v12);
            LOBYTE(v4) = v12 == 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
        }
        CoTaskMemFree((LPVOID)pszFirst);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v4;
}
