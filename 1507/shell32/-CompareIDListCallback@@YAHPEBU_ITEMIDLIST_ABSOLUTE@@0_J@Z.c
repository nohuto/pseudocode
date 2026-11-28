/*
 * XREFs of ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x180380280
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CompareIDListCallback(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  unsigned int v4; // r14d
  int v5; // r8d
  __int64 v6; // rsi
  int v7; // r8d
  BOOL v9[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  v4 = -1;
  if ( SHCreateItemFromIDList(p1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(p2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11) >= 0 )
    {
      if ( (int)BindCtx_CreateWithObjectParam(L"Full Parse Bind", 0LL, (LPBC *)v9) >= 0 )
      {
        v6 = *(_QWORD *)v9;
        if ( (int)_GetRelatedItem<IIdentityName>(
                    (_DWORD)ppv,
                    v9[0],
                    v5,
                    (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (__int64)&v10) >= 0 )
        {
          if ( (int)_GetRelatedItem<IIdentityName>(
                      (_DWORD)v11,
                      v6,
                      v7,
                      (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (__int64)v9) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(
                    v10,
                    *(_QWORD *)v9,
                    0x10000000LL,
                    v13) )
              v4 = 0;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
