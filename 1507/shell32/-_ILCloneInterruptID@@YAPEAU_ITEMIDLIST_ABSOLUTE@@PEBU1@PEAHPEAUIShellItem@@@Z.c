/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0
 * Callers:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088B80 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCloneSpecialIDList @ 0x18014F070 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  int v3; // r13d
  void *v5; // r14
  int v6; // esi
  signed __int64 v7; // r8
  WCHAR *v8; // rax
  __int64 v9; // rdx
  int v10; // r9d
  WCHAR v11; // cx
  const WCHAR *v12; // r15
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  int UnaliasedItem; // esi
  struct IUnknown *v17; // r14
  int IDList; // eax
  __int64 v19; // rdi
  unsigned __int16 *v20; // r15
  unsigned __int16 *v21; // r14
  int v22; // eax
  __int64 v23; // rsi
  int v24; // edi
  __int64 v25; // r12
  unsigned __int16 *v26; // rcx
  int v27; // r11d
  unsigned int v28; // r9d
  unsigned __int16 v29; // dx
  unsigned __int16 *v30; // rdx
  int v31; // r10d
  int v32; // r8d
  unsigned __int16 v33; // cx
  int v34; // eax
  int *v35; // rbx
  struct _ITEMIDLIST_RELATIVE *v37; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown *v38; // [rsp+40h] [rbp-C8h] BYREF
  int *v39; // [rsp+48h] [rbp-C0h]
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  void *Buf2; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR psz; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  __int64 v47; // [rsp+88h] [rbp-80h] BYREF
  __int64 v48; // [rsp+90h] [rbp-78h] BYREF
  void *v49; // [rsp+98h] [rbp-70h] BYREF
  BOOL v50[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-60h] BYREF
  int v52; // [rsp+B0h] [rbp-58h] BYREF
  int v53[148]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF

  v3 = 0;
  v39 = a2;
  v37 = 0LL;
  v5 = 0LL;
  if ( Src )
  {
    if ( a3 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v43);
    }
    else
    {
      v43 = 0LL;
      v6 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &psz);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)psz + 32LL))(psz, Src);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, __int64 *))psz)(
                 psz,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v43);
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
      }
    }
    if ( v6 < 0 )
      return (struct _ITEMIDLIST_ABSOLUTE *)v5;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v43 + 24LL))(
           v43,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           v50) >= 0 )
    {
      SHILClone(Src, &v37);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
      v5 = v37;
      goto LABEL_56;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v43 + 48LL))(v43, 1077936128LL, &v52) < 0
      || v52 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v43 + 40LL))(v43, 2147844096LL, &psz) < 0 )
    {
      goto LABEL_56;
    }
    v7 = (char *)psz - (char *)pszPath;
    v8 = pszPath;
    v9 = 260LL;
    v10 = 0;
    while ( v9 != -2147483386 )
    {
      v11 = *(WCHAR *)((char *)v8 + v7);
      if ( !v11 )
        break;
      *v8++ = v11;
      if ( !--v9 )
      {
        --v8;
        v10 = -2147024774;
        break;
      }
    }
    *v8 = 0;
    if ( v10 < 0
      || (PathStripToRootW(pszPath),
          (unsigned int)SHRestrictionLookup(
                          1073741969LL,
                          0LL,
                          &unk_1805FAB50,
                          &g_rgRestrictionItemValues,
                          156,
                          &g_lRestrictionsVersionNumber))
      && (PathIsUNCW(psz) || GetDriveTypeW(pszPath) == 4) )
    {
LABEL_55:
      CoTaskMemFree((LPVOID)psz);
LABEL_56:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      return (struct _ITEMIDLIST_ABSOLUTE *)v5;
    }
    v12 = psz;
    pv = 0LL;
    memset_0(v53, 0, sizeof(v53));
    v53[0] = 16;
    Buf2 = 0LL;
    v37 = 0LL;
    if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v45) < 0 )
      goto LABEL_52;
    v13 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v45 + 32LL))(v45, Src);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct _ITEMIDLIST_RELATIVE **))v45)(
              v45,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v37);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    if ( v13 < 0 )
      goto LABEL_52;
    UnaliasedItem = GetUnaliasedItem(
                      (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v37,
                      v14,
                      v15,
                      (__int64 *)&v38);
    if ( UnaliasedItem < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( UnaliasedItem >= 0 )
      {
        if ( (int)SHSimpleIDListFromFindDataAndFlags(v12) < 0 )
        {
          CoTaskMemFree(Buf2);
          v5 = 0LL;
          goto LABEL_53;
        }
        v20 = (unsigned __int16 *)Buf2;
        v21 = (unsigned __int16 *)pv;
        v51 = 0LL;
        v22 = STORAGE_SHGetDesktopFolderWorker(&v51);
        v23 = v51;
        v24 = v22;
        if ( v22 >= 0 )
        {
          v25 = 0x10000000LL;
          if ( v21 == v20 )
          {
            v24 = 0;
          }
          else
          {
            v26 = v21;
            v27 = 0;
            v28 = 0;
            if ( v21 )
            {
              v28 = 2;
              do
              {
                v29 = *v26;
                if ( !*v26 )
                  break;
                ++v27;
                v28 += v29;
                v26 = (unsigned __int16 *)((char *)v26 + v29);
              }
              while ( v26 );
            }
            v30 = v20;
            v31 = 0;
            v32 = 0;
            if ( v20 )
            {
              v32 = 2;
              do
              {
                v33 = *v30;
                if ( !*v30 )
                  break;
                ++v31;
                v32 += v33;
                v30 = (unsigned __int16 *)((char *)v30 + v33);
              }
              while ( v30 );
            }
            if ( v28 == v32 && v27 == v31 && !memcmp_0(v21, v20, v28) )
            {
              v24 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
                     v23,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v40) < 0 )
                v25 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
              v34 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v23 + 56LL))(
                      v23,
                      v25,
                      v21,
                      v20);
              v23 = v51;
              v24 = v34;
            }
          }
        }
        if ( v23 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        if ( v24 )
        {
          CoTaskMemFree(Buf2);
          v5 = pv;
          goto LABEL_53;
        }
        CoTaskMemFree(pv);
      }
LABEL_52:
      v5 = Buf2;
LABEL_53:
      v35 = v39;
      if ( v39 && *v39 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
      {
        if ( !PathIsUNCW(pszPath) && (GetDriveTypeW(pszPath) & 4) == 0 )
          v3 = 1;
        *v35 = v3;
      }
      goto LABEL_55;
    }
    v17 = v38;
    UnaliasedItem = -2147467262;
    Buf2 = 0LL;
    if ( !v38 )
    {
LABEL_31:
      ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
      goto LABEL_32;
    }
    Buf2 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v38->lpVtbl->QueryInterface)(
           v38,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v46) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
             v17,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v48) >= 0 )
      {
        UnaliasedItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v48 + 40LL))(v48, &Buf2);
        if ( UnaliasedItem >= 0 && !Buf2 )
          UnaliasedItem = -2147024894;
        v19 = v48;
        goto LABEL_28;
      }
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
             v17,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v47) < 0 )
      {
LABEL_29:
        if ( UnaliasedItem < 0 )
        {
          UnaliasedItem = _GetItemFromObjectWorker(v17, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v49);
          if ( UnaliasedItem >= 0 )
          {
            UnaliasedItem = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v49 + 40LL))(v49, &Buf2);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
          }
        }
        v17 = v38;
        goto LABEL_31;
      }
      IDList = DataObj_GetIDList(v47, 14LL, &Buf2);
      v19 = v47;
    }
    else
    {
      IDList = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v46 + 40LL))(v46, &Buf2);
      v19 = v46;
    }
    UnaliasedItem = IDList;
LABEL_28:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    goto LABEL_29;
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
}
