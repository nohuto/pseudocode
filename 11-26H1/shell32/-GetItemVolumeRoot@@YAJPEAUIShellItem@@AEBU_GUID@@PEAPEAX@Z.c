/*
 * XREFs of ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180383434
 * Callers:
 *     ?GetRootItem@@YAJPEAUIShellItem@@W4ITEMROOTFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18038369C (-GetRootItem@@YAJPEAUIShellItem@@W4ITEMROOTFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetItemVolumeRoot(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int Related; // ebx
  void (*v5)(void); // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v7);
  if ( Related >= 0 )
  {
    while ( 1 )
    {
      v9 = 0;
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v7 + 160LL))(
             v7,
             &PKEY_Volume_IsRoot,
             &v9) >= 0 )
      {
        if ( v9 )
          break;
      }
      v8 = 0LL;
      Related = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
      if ( Related < 0 )
        goto LABEL_8;
      v5();
      Related = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                  v8,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
                v7,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a3);
    v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_8:
    v5();
  }
  return (unsigned int)Related;
}
