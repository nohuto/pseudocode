/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18007DBA0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180415F60 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005DED0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x18007F340 (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x18041734C (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::ParseDisplayName(
        CMergedFolder *this,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  LPITEMIDLIST *v7; // r13
  signed int v8; // ebx
  unsigned __int16 *v9; // rsi
  struct IBindCtx *v10; // r12
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  CMergedFolder *v14; // rcx
  signed int v15; // edi
  int v16; // ebx
  int v17; // ebx
  struct _DPA *v18; // rcx
  __int64 v19; // rcx
  struct IBindCtx *v20; // r9
  signed int i; // ebx
  struct _DPA *v22; // rcx
  struct IUnknown **Ptr; // rax
  __int64 v24; // rcx
  struct IBindCtx *v25; // r9
  LPITEMIDLIST v26; // rax
  LPITEMIDLIST v27; // rcx
  __int64 v29; // rax
  LPITEMIDLIST v30; // rdx
  struct IUnknown *v31; // rcx
  __int64 v32; // rax
  struct IBindCtx *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int16 *v36; // rax
  __int64 v37; // rdx
  unsigned __int16 *v38; // rcx
  int v39; // ebx
  __int64 v40; // rax
  int v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+44h] [rbp-BCh]
  unsigned __int16 *v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  struct CMergedFldrNamespace *v45; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST v46; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v47; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST v49; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v50; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v51; // [rsp+88h] [rbp-78h] BYREF
  struct IUnknown *v52; // [rsp+90h] [rbp-70h] BYREF
  struct IUnknown **v53; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST v54; // [rsp+A0h] [rbp-60h] BYREF
  struct IUnknown *v55; // [rsp+A8h] [rbp-58h] BYREF
  LPITEMIDLIST v56[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v57[264]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = (LPITEMIDLIST *)a6;
  v8 = 0;
  v9 = a4;
  v43 = a4;
  v10 = (struct IBindCtx *)a3;
  v44 = a2;
  *a6 = 0LL;
  v49 = (LPITEMIDLIST)a6;
  v54 = (LPITEMIDLIST)a7;
  v57[0] = 0;
  if ( !a4 )
  {
    v51 = 0LL;
    v15 = 1;
    goto LABEL_14;
  }
  v12 = StrChrW(a4, 0x5Cu);
  a4 = v12;
  if ( v12 )
  {
    if ( v12 <= v9 )
      return (unsigned int)-2147024809;
    v34 = v12 - v9;
    if ( (unsigned int)v34 > 0x7FFFFFFE )
    {
      v57[0] = 0;
    }
    else
    {
      v35 = (int)v34;
      v36 = v57;
      v37 = 260LL;
      do
      {
        if ( !v35 )
          break;
        if ( !*v9 )
          break;
        *v36++ = *v9++;
        --v35;
        --v37;
      }
      while ( v37 );
      v38 = v36 - 1;
      if ( v37 )
        v38 = v36;
      *v38 = 0;
    }
    v15 = 0;
    v9 = (unsigned __int16 *)((unsigned __int64)(a4 + 1) & -(__int64)(a4[1] != 0));
    v43 = v9;
  }
  else
  {
    a2 = 260LL;
    v13 = v57;
    a3 = 2147483646LL;
    do
    {
      if ( !a3 )
        break;
      if ( !*v9 )
        break;
      *v13++ = *v9++;
      --a3;
      --a2;
    }
    while ( a2 );
    v43 = 0LL;
    v14 = (CMergedFolder *)(v13 - 1);
    v9 = 0LL;
    if ( a2 )
      v14 = (CMergedFolder *)v13;
    *(_WORD *)v14 = 0;
    v15 = a2 == 0 ? 0x8007007A : 0;
    if ( !a2 )
      goto LABEL_11;
  }
  if ( !(unsigned int)ValidPathSegment(v57) )
    return (unsigned int)-2147024809;
LABEL_11:
  if ( v15 < 0 )
    return (unsigned int)v15;
  v51 = 0LL;
  if ( v9 )
    CMergedFolder::_CreateFolderBindCtx(v14, v10, &v51);
  else
    v43 = 0LL;
LABEL_14:
  v45 = 0LL;
  v41 = 0;
  v42 = 1;
  v50 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v47 = 0LL;
  if ( v10
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, LPITEMIDLIST *, unsigned __int16 *))v10->lpVtbl->GetObjectParam)(
         v10,
         L"ParentFolder",
         &v47,
         a4) >= 0 )
  {
    v16 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, struct IUnknown **))&v47->mkid.cb)(
            v47,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v55);
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v47->mkid.cb + 16LL))(v47);
    if ( v16 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v22 = (struct _DPA *)*((_QWORD *)this + 12);
        if ( !v22 )
          break;
        Ptr = (struct IUnknown **)DPA_GetPtr(v22, i);
        v53 = Ptr;
        if ( !Ptr )
          break;
        if ( (unsigned int)SHIsSameObject(v55, *Ptr) )
        {
          v24 = *(_QWORD *)this;
          v25 = v10;
          v47 = 0LL;
          if ( v51 )
            v25 = v51;
          v41 = (*(__int64 (__fastcall **)(CMergedFolder *, struct IUnknown **, __int64, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(v24 + 192))(
                  this,
                  v53,
                  v44,
                  v25,
                  v57,
                  &v47);
          if ( v41 >= 0 )
          {
            v15 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)v47, i, 0, &v50);
            v42 = 0;
            ILFree(v47);
            break;
          }
        }
      }
      v31 = v55;
      goto LABEL_53;
    }
    v8 = 0;
  }
  v52 = 0LL;
  v47 = 0LL;
  if ( !v10
    || ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, LPITEMIDLIST *, unsigned __int16 *))v10->lpVtbl->GetObjectParam)(
         v10,
         L"MergedFolderChildItem",
         &v47,
         a4) < 0 )
  {
LABEL_22:
    if ( v15 >= 0 )
    {
      do
      {
        v18 = (struct _DPA *)*((_QWORD *)this + 12);
        if ( !v18 )
          break;
        a2 = (__int64)DPA_GetPtr(v18, v8);
        if ( !a2 )
          break;
        v19 = *(_QWORD *)this;
        v20 = v10;
        pidl = 0LL;
        if ( v51 )
          v20 = v51;
        v41 = (*(__int64 (__fastcall **)(CMergedFolder *, __int64, __int64, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(v19 + 192))(
                this,
                a2,
                v44,
                v20,
                v57,
                &pidl);
        if ( v41 >= 0 )
        {
          v15 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pidl, v8, 0, &v50);
          ILFree(pidl);
        }
        ++v8;
      }
      while ( v15 >= 0 );
      v9 = v43;
      v7 = (LPITEMIDLIST *)v49;
    }
    goto LABEL_54;
  }
  v17 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, struct IUnknown **))&v47->mkid.cb)(
          v47,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          &v52);
  (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v47->mkid.cb + 16LL))(v47);
  if ( v17 < 0 )
  {
    v8 = 0;
    goto LABEL_22;
  }
  v39 = 0;
  pidl = 0LL;
  v53 = 0LL;
  if ( (int)GetParentAndChildIDListFromItem(v52, &GUID_000214e6_0000_0000_c000_000000000046, &v53, &pidl) >= 0 )
  {
    v42 = 0;
    v46 = 0LL;
    LODWORD(v47) = 0;
    do
    {
      if ( (int)CMergedFolder::_GetSubPidl(
                  this,
                  (const struct _ITEMID_CHILD *)pidl,
                  v39,
                  (unsigned int *)&v47,
                  0LL,
                  (struct _ITEMID_CHILD **)&v46,
                  &v45) < 0 )
        break;
      v40 = *(_QWORD *)this;
      v56[0] = 0LL;
      v41 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, __int64, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(v40 + 192))(
              this,
              v45,
              v44,
              v10,
              v57,
              v56);
      if ( v41 >= 0 )
      {
        v15 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)v56[0], (unsigned int)v47, 0, &v50);
        ILFree(v56[0]);
      }
      ILFree(v46);
      ++v39;
    }
    while ( v15 >= 0 );
    ILFree(pidl);
    ((void (__fastcall *)(struct IUnknown **))(*v53)[2].lpVtbl)(v53);
    v9 = v43;
  }
  v31 = v52;
LABEL_53:
  ((void (__fastcall *)(struct IUnknown *))v31->lpVtbl->Release)(v31);
  v8 = 0;
  if ( v42 )
    goto LABEL_22;
LABEL_54:
  if ( v50 )
  {
    v49 = (LPITEMIDLIST)v50;
    v32 = *(_QWORD *)this;
    LODWORD(v47) = 541065216;
    if ( (*(int (__fastcall **)(CMergedFolder *, __int64, LPITEMIDLIST *, LPITEMIDLIST *))(v32 + 72))(
           this,
           1LL,
           &v49,
           &v47) >= 0
      && ((unsigned int)v47 & 0x20400000) == 0x20000000 )
    {
      CMergedFolder::_AddAllOtherNamespaces(this, &v50);
    }
  }
  v33 = v51;
  *v7 = (LPITEMIDLIST)v50;
  if ( v33 )
    ((void (__fastcall *)(struct IBindCtx *, __int64, __int64, unsigned __int16 *))v33->lpVtbl->Release)(
      v33,
      a2,
      a3,
      a4);
  if ( *v7 )
  {
    v49 = 0LL;
    if ( v10 )
    {
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPITEMIDLIST *))v10->lpVtbl->GetObjectParam)(
             v10,
             L"File System Bind Data",
             &v49) >= 0 )
      {
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v49->mkid.cb + 16LL))(v49);
        v26 = *v7;
        if ( (*v7)->mkid.cb >= 0x10u
          && *(_DWORD *)((char *)&v26[1].mkid.cb + 1) == 1298625857
          && *(_DWORD *)v26[2].mkid.abID >= 3u )
        {
          *(_WORD *)v26->mkid.abID |= 1u;
        }
      }
    }
  }
  else
  {
    if ( v15 < 0 )
      return (unsigned int)v15;
    v15 = v41;
  }
  if ( v15 >= 0 )
  {
    if ( v9 )
    {
      v29 = *(_QWORD *)this;
      v30 = *v7;
      pidl = 0LL;
      v15 = (*(__int64 (__fastcall **)(CMergedFolder *, LPITEMIDLIST, struct IBindCtx *, GUID *, LPITEMIDLIST *))(v29 + 40))(
              this,
              v30,
              v10,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pidl);
      if ( v15 < 0 )
        goto LABEL_50;
      v49 = 0LL;
      v15 = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, struct IBindCtx *, unsigned __int16 *, _QWORD, LPITEMIDLIST *, LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
              pidl,
              v44,
              v10,
              v9,
              0LL,
              &v49,
              v54);
      if ( v15 >= 0 )
        v15 = _ILCombineAndFree(*v7, v49, (struct _ITEMIDLIST_RELATIVE **)v7);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      if ( v15 < 0 )
LABEL_50:
        Pidl_Set((volatile __int64 *)v7, 0LL);
    }
    else
    {
      v27 = v54;
      if ( v54 && *(_DWORD *)&v54->mkid.cb )
      {
        v54 = *v7;
        (*(void (__fastcall **)(CMergedFolder *, __int64, LPITEMIDLIST *, LPITEMIDLIST))(*(_QWORD *)this + 72LL))(
          this,
          1LL,
          &v54,
          v27);
      }
    }
  }
  return (unsigned int)v15;
}
