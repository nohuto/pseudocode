/*
 * XREFs of ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A0A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesTransfer::OpenItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v7; // r14d
  int Related; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  *a5 = 0LL;
  v7 = a3;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v12);
  if ( Related >= 0 )
  {
    v9 = *((_QWORD *)this + 2);
    v11 = 0LL;
    Related = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 48LL))(
                v9,
                v12,
                v7,
                &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                &v11);
    if ( Related >= 0 )
    {
      if ( !IsLibrary(v12) )
        goto LABEL_8;
      v13 = 0LL;
      Related = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                  v11,
                  &GUID_ca53c336_6d6d_4d41_8e63_37f8a7651bd1,
                  &v13);
      if ( Related >= 0 )
      {
        v14 = 0;
        Related = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v14);
        if ( Related >= 0 )
          Related = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v14 | 0x10u);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( Related >= 0 )
LABEL_8:
          Related = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)Related;
}
