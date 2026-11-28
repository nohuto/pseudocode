/*
 * XREFs of ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x18044ECD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x18044EBD0 (BindCtx_CreateWithObjectParam_6.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompareIDListCallback(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPBC v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+50h] [rbp-10h] BYREF

  ppv = 0LL;
  v4 = -1;
  if ( SHCreateItemFromIDList(p1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v13 = 0LL;
    if ( SHCreateItemFromIDList(p2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13) >= 0 )
    {
      v11 = 0LL;
      if ( (int)BindCtx_CreateWithObjectParam_6(v6, v5, (LPBC *)&v11) >= 0 )
      {
        v8 = (LPBC)v11;
        v12 = 0LL;
        if ( (int)GetRelatedItem<IIdentityName>(
                    (__int64)ppv,
                    v11,
                    v7,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (int)GetRelatedItem<IIdentityName>(
                      (__int64)v13,
                      (__int64)v8,
                      v9,
                      (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v11) >= 0 )
          {
            v15 = 0;
            v4 = -((*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v12 + 56LL))(
                     v12,
                     v11,
                     0x10000000LL,
                     &v15) != 0);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
