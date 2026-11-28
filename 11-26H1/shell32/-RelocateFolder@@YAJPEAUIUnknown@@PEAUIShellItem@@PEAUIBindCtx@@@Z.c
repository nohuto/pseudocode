/*
 * XREFs of ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x180471A54
 * Callers:
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180472F88 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x18046FC08 (BindCtx_RegisterObjectParam_4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RelocateFolder(struct IUnknown *a1, IUnknown *a2, struct IBindCtx *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // ebx
  struct IUnknownVtbl *v7; // rax
  int v8; // eax
  struct IShellItemVtbl *v9; // rax
  CDummyUnknown *v10; // rdx
  __int64 v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  LPBC v16; // [rsp+48h] [rbp-B8h] BYREF
  CDummyUnknown *v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v20; // [rsp+68h] [rbp-98h]
  __int16 v21; // [rsp+270h] [rbp+170h]
  int v22; // [rsp+478h] [rbp+378h]
  int v23; // [rsp+47Ch] [rbp+37Ch]

  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_cd9617e6_e67f_4f7b_8b64_11b05f507868,
         &v15) < 0 )
  {
    v7 = a1->lpVtbl;
    v6 = 0;
    v14 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v7->QueryInterface)(
           a1,
           &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v14) < 0 )
      return (unsigned int)v6;
    memset_0(&pidl, 0, 0x420uLL);
    if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v14 + 56LL))(v14, &pidl) < 0 )
    {
      v8 = -1;
      v22 = -1;
      v23 = -1;
    }
    else
    {
      v8 = v23;
      if ( v23 != -1 && (v23 & 0x4000) != 0 )
      {
        Pidl_Set((volatile __int64 *)&pidl, 0LL);
        v20 = 0;
        v21 = 0;
        v8 = v23;
      }
    }
    if ( !pidl && (v8 == -1 || (v8 & 0x4000) == 0) )
    {
      ppidl = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v14 + 40LL))(v14, &ppidl);
      if ( v6 < 0 )
      {
LABEL_23:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v6;
      }
      pidl = ppidl;
    }
    ppidl = 0LL;
    v6 = SHGetIDListFromObject(a2, &ppidl);
    if ( v6 >= 0 )
    {
      v9 = (struct IShellItemVtbl *)a2->lpVtbl;
      v18 = 0LL;
      v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v9->QueryInterface)(
             a2,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v18);
      if ( v6 >= 0 )
      {
        v17 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, CDummyUnknown **, _QWORD))(*(_QWORD *)v18 + 32LL))(
               v18,
               0LL,
               &v17,
               0LL);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v6 = BindCtx_RegisterObjectParam_4(v11, v10, v17, &v16);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPBC, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v14 + 48LL))(
                   v14,
                   v16,
                   ppidl,
                   &pidl);
            ((void (__fastcall *)(LPBC))v16->lpVtbl->Release)(v16);
          }
          (*(void (__fastcall **)(CDummyUnknown *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ILFree(ppidl);
    }
    ILFree(pidl);
    goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v15 + 24LL))(v15, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v6;
}
