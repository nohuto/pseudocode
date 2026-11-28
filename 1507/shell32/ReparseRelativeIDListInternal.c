/*
 * XREFs of ReparseRelativeIDListInternal @ 0x1800D3840
 * Callers:
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800C8AF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 *     ReparseItemArrayFromFolder @ 0x1804E8320 (ReparseItemArrayFromFolder.c)
 *     ReparseRelativeIDList @ 0x1804E84D4 (ReparseRelativeIDList.c)
 *     ReparseRelativeIDListAndCreateItem @ 0x1804E8500 (ReparseRelativeIDListAndCreateItem.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x1804E79C4 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 */

__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v8; // r15
  __int64 result; // rax
  int v10; // ebx
  char v11; // r12
  unsigned __int16 v12; // ax
  size_t v13; // rsi
  unsigned int v14; // eax
  ITEMIDLIST *v15; // r13
  size_t v16; // r14
  const ITEMIDLIST *i; // rsi
  IShellFolder *v18; // r14
  _WORD *v19; // rax
  USHORT cb; // ax
  const ITEMIDLIST *v21; // rcx
  IUnknown *v22; // rsi
  IUnknown *v23; // rsi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rdi
  int v26; // eax
  char *v27; // rax
  _DWORD *v28; // rdi
  _WORD *v29; // rax
  _WORD *v30; // rax
  void *v31; // r12
  void *v32; // r15
  unsigned __int16 *v33; // rdx
  int v34; // r8d
  unsigned __int16 v35; // cx
  __int64 v36; // r14
  unsigned __int16 *v37; // rdx
  unsigned int v38; // esi
  unsigned __int16 v39; // cx
  char *v40; // rax
  char *v41; // rdi
  IUnknown *v42; // rsi
  __int64 v43; // rax
  LPVOID *v44; // rdi
  volatile signed __int32 *v45; // rax
  volatile signed __int32 *v46; // rdi
  HRESULT (__fastcall *v47)(CFileSysBindData *, const struct _GUID *, void **); // rbx
  HRESULT v48; // eax
  __int64 (__fastcall *v49)(CFileSysBindData *); // rsi
  __int64 (__fastcall *v50)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *); // rdi
  __int128 *v51; // rax
  __int64 v52; // rdx
  __int128 *v53; // rcx
  __int128 v54; // xmm0
  void *v55; // rdi
  __int64 (__fastcall *v56)(CFileSysBindData *); // rsi
  void *v57; // r12
  void *v58; // r15
  unsigned __int16 *v59; // rdx
  int v60; // r8d
  unsigned __int16 v61; // cx
  __int64 v62; // r14
  unsigned __int16 *v63; // rdx
  unsigned int v64; // esi
  unsigned __int16 v65; // cx
  char *v66; // rax
  char *v67; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v69; // rax
  int v70; // ebx
  int v71; // eax
  int PropertyBagBind; // eax
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v74; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID *v76; // [rsp+58h] [rbp-A8h]
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v78; // [rsp+68h] [rbp-98h] BYREF
  __int64 v79; // [rsp+70h] [rbp-90h] BYREF
  void *v80; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *ppunk; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR ppsz; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v84; // [rsp+A8h] [rbp-58h]
  int v85; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v86; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-40h] BYREF
  IUnknown *v88; // [rsp+C8h] [rbp-38h]
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  BOOL v90[2]; // [rsp+D8h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+E0h] [rbp-20h] BYREF
  const ITEMIDLIST *v92; // [rsp+E8h] [rbp-18h]
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  GUID v94; // [rsp+110h] [rbp+10h]
  STRRET pstr; // [rsp+120h] [rbp+20h] BYREF
  __int64 v96; // [rsp+230h] [rbp+130h] BYREF
  LPMALLOC ppMalloc; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v98[2]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v99[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v100; // [rsp+258h] [rbp+158h]
  GUID v101; // [rsp+260h] [rbp+160h]
  struct _WIN32_FIND_DATAW v102; // [rsp+270h] [rbp+170h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4C0h] [rbp+3C0h] BYREF

  v84 = a2;
  v76 = a7;
  v8 = a2;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v78);
  if ( (int)result < 0 )
    return result;
  v10 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v10 < 0 )
    goto LABEL_85;
  v11 = a5;
  v101 = GUID_NULL;
  while ( v8 )
  {
    v12 = *v8;
    if ( !*v8 )
      break;
    if ( v10 < 0 )
      goto LABEL_83;
    v13 = v12;
    v14 = v12 + 2;
    if ( v14 >= (unsigned int)v13 )
    {
      v15 = (ITEMIDLIST *)CoTaskMemAlloc(v14);
      if ( v15 )
      {
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v16);
        memcpy_0(v15, v8, v13);
        *(USHORT *)((char *)&v15->mkid.cb + v13) = 0;
        i = 0LL;
        v18 = (IShellFolder *)v78;
        ppsz = 0LL;
        v80 = 0LL;
        v92 = 0LL;
        if ( v78 )
        {
          if ( !v15->mkid.cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + v15->mkid.cb)) == 0LL || !*v19 )
          {
            v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v78->lpVtbl->QueryInterface)(
                    v78,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v80);
            goto LABEL_16;
          }
        }
        v10 = SHILCloneParent(v15, &pidl);
        if ( v10 >= 0 )
        {
          v10 = SHBindToObject(v18, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v80);
          CoTaskMemFree((LPVOID)pidl);
LABEL_16:
          if ( v10 >= 0 )
          {
            cb = v15->mkid.cb;
            v21 = v15;
            for ( i = v15; v21->mkid.cb; cb = v21->mkid.cb )
            {
              i = v21;
              v21 = (const ITEMIDLIST *)((char *)v21 + cb);
            }
            v92 = i;
            goto LABEL_20;
          }
LABEL_72:
          CoTaskMemFree(v15);
          goto LABEL_73;
        }
LABEL_20:
        if ( v10 < 0 )
          goto LABEL_72;
        v10 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v80 + 88LL))(
                v80,
                i,
                32769LL,
                &pstr);
        if ( v10 >= 0 )
          v10 = StrRetToStrW(&pstr, i, &ppsz);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v80 + 16LL))(v80);
        if ( v10 < 0 )
          goto LABEL_72;
        v74 = a6;
        v22 = a6;
        if ( !a6 || (((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6), (v22 = v74) == 0LL) )
        {
          if ( v22 )
          {
            v74 = 0LL;
            ((void (__fastcall *)(IUnknown *))v22->lpVtbl->Release)(v22);
          }
          v23 = v78;
          lpVtbl = v78->lpVtbl;
          ppbc = 0LL;
          memset(&pvarg, 0, sizeof(pvarg));
          if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))lpVtbl[5].Release)(
                 v78,
                 v15,
                 &PKEY_ParsingBindContext,
                 &pvarg) < 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v23->lpVtbl[5].Release)(
                   v23,
                   v15,
                   &PKEY_FindData,
                   &pvarg) >= 0 )
            {
              v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
              if ( v10 >= 0 )
                v10 = _CreateFileSysBindCtx(0LL, &pv, &ppbc);
              goto LABEL_31;
            }
            ppbc = 0LL;
            v79 = 0LL;
            v10 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v96);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v96 + 24LL))(
                      v96,
                      0LL,
                      v23,
                      v15);
              if ( v10 >= 0 )
                v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v96)(
                        v96,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v79);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
            }
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v79 + 48LL))(
                      v79,
                      1614807040LL,
                      &v85);
              if ( v10 >= 0 )
              {
                v70 = (v85 & 0x40000) != 0;
                if ( (v85 & 0x80000) != 0 )
                  v70 |= 2u;
                if ( (v85 & 0x60000000) == 0x60000000 && (v85 & 0x400000) == 0 )
                  v70 |= 0x10u;
                if ( (v85 & 0x4000000) != 0 )
                  v70 |= 0x800u;
                if ( (v85 & 0x2000) != 0 )
                  v70 |= 0x4000u;
                if ( !v70 )
                  v70 = 128;
                memset_0(&v102, 0, sizeof(v102));
                v102.dwFileAttributes = v70;
                ppbc = 0LL;
                ppv = 0LL;
                v10 = -2147024882;
                v45 = (volatile signed __int32 *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
                v46 = v45;
                if ( v45 )
                {
                  *(_QWORD *)v45 = &CFileSysBindData::`vftable';
                  *((_DWORD *)v45 + 2) = 1;
                  memset_0((void *)(v45 + 10), 0, 0x250uLL);
                  *((_QWORD *)v46 + 2) = 0LL;
                  *(_OWORD *)(v46 + 6) = xmmword_1805FA8A8;
                  v47 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v46;
                  if ( v47 == CFileSysBindData::QueryInterface )
                    v48 = QISearch(
                            (void *)v46,
                            &`CFileSysBindData::QueryInterface'::`2'::qit,
                            &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                            &ppv);
                  else
                    v48 = v47((CFileSysBindData *)v46, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
                  v10 = v48;
                  v49 = *(__int64 (__fastcall **)(CFileSysBindData *))(*(_QWORD *)v46 + 16LL);
                  if ( v49 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd(v46 + 2, 0xFFFFFFFF) == 1 )
                    {
                      ProcessHeap = GetProcessHeap();
                      HeapFree(ProcessHeap, 0, (LPVOID)v46);
                    }
                  }
                  else
                  {
                    v49((CFileSysBindData *)v46);
                  }
                }
                if ( v10 >= 0 )
                {
                  v50 = *(__int64 (__fastcall **)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)ppv + 24LL);
                  if ( v50 == CFileSysBindData::SetFindData )
                  {
                    v51 = (__int128 *)((char *)ppv + 40);
                    v52 = 4LL;
                    v53 = (__int128 *)&v102;
                    do
                    {
                      v51 += 8;
                      v54 = *v53;
                      v53 += 8;
                      *(v51 - 8) = v54;
                      *(v51 - 7) = *(v53 - 7);
                      *(v51 - 6) = *(v53 - 6);
                      *(v51 - 5) = *(v53 - 5);
                      *(v51 - 4) = *(v53 - 4);
                      *(v51 - 3) = *(v53 - 3);
                      *(v51 - 2) = *(v53 - 2);
                      *(v51 - 1) = *(v53 - 1);
                      --v52;
                    }
                    while ( v52 );
                    *v51 = *v53;
                    v51[1] = v53[1];
                    v51[2] = v53[2];
                    v51[3] = v53[3];
                    v51[4] = v53[4];
                  }
                  else
                  {
                    v50((CFileSysBindData *)ppv, &v102);
                  }
                  ppbc = 0LL;
                  v10 = CreateBindCtx(0, &ppbc);
                  if ( v10 >= 0 )
                  {
                    v98[0] = 16LL;
                    v98[1] = 4096LL;
                    v10 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v98);
                    if ( v10 < 0 )
                      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
                  }
                  if ( v10 >= 0 )
                    ((void (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                      ppbc,
                      L"File System Bind Data",
                      ppv);
                  v55 = ppv;
                  v56 = *(__int64 (__fastcall **)(CFileSysBindData *))(*(_QWORD *)ppv + 16LL);
                  if ( v56 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)ppv + 2, 0xFFFFFFFF) == 1 )
                    {
                      v69 = GetProcessHeap();
                      HeapFree(v69, 0, v55);
                    }
                  }
                  else
                  {
                    v56((CFileSysBindData *)ppv);
                  }
                }
                if ( v10 >= 0 )
                {
                  v99[1] = 0;
                  v99[0] = 16;
                  v100 = 4096LL;
                  v10 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v99);
                  if ( v10 < 0 )
                    goto LABEL_168;
                  v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v79)(
                          v79,
                          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                          &v87);
                  if ( v10 >= 0 )
                  {
                    v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v87 + 64LL))(
                            v87,
                            4LL,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            &v86);
                    if ( v10 >= 0 )
                    {
                      pvar.vt = 11;
                      pvar.iVal = -1;
                      v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v86 + 48LL))(
                              v86,
                              &PKEY_IsSimpleItem,
                              &pvar);
                      PropVariantClear(&pvar);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
                  }
                  if ( v10 < 0
                    || (v10 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                                ppbc,
                                L"ParseOriginalItem",
                                v79),
                        v10 < 0) )
                  {
LABEL_168:
                    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                    ppbc = 0LL;
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              goto LABEL_32;
            }
          }
          else
          {
            ppbc = 0LL;
            v10 = -2147467262;
            if ( pvarg.vt == 13 )
            {
              llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
              if ( pvarg.llVal )
                goto LABEL_30;
            }
            else if ( pvarg.vt == 9 )
            {
              llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
              if ( pvarg.llVal )
LABEL_30:
                v10 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
            }
LABEL_31:
            VariantClear(&pvarg);
LABEL_32:
            if ( v10 >= 0 )
            {
              if ( (v11 & 1) != 0 )
                v26 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
                        ppbc,
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &v74);
              else
                v26 = BindCtx_SetMode(ppbc, 0LL, &v74);
              v10 = v26;
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            }
          }
          v22 = v74;
        }
        if ( v10 >= 0 )
        {
          if ( (v11 & 2) != 0 )
          {
            v71 = BindCtx_AddObjectParam((CThreadBindCtx *)v22, L"ParseUseSourceItemAsDelegateItem", 0LL);
            v22 = v74;
            v10 = v71;
          }
          if ( v10 >= 0 )
          {
            v27 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            v28 = v27;
            if ( v27 )
            {
              *((_QWORD *)v27 + 4) = 0LL;
              *(_QWORD *)v27 = &CDummyUnknown::`vftable'{for `IOleWindow'};
              *((_QWORD *)v27 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
              *((_QWORD *)v27 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
              *((_DWORD *)v27 + 6) = 1;
              *((_DWORD *)v27 + 14) = 0;
              *(GUID *)(v27 + 40) = GUID_NULL;
              ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v22->lpVtbl[3].QueryInterface)(
                v22,
                L"ValidateRegItems",
                v27);
              if ( (int)--v28[6] <= 0 )
                CZeroInitNew::operator delete(v28);
            }
            if ( !*v8 || (v29 = (unsigned __int16 *)((char *)v8 + *v8)) == 0LL || !*v29 )
            {
              v43 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v101.Data1;
              if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v101.Data1 )
                v43 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v101.Data4;
              if ( v43 )
              {
                v94 = GUID_NULL;
                PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v74);
                if ( PropertyBagBind >= 0 )
                {
                  IUnknown_Set(&v74, v88);
                  ((void (__fastcall *)(IUnknown *))v88->lpVtbl->Release)(v88);
                }
              }
            }
            v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                    ppunk,
                    0LL,
                    v74,
                    ppsz,
                    0LL,
                    &Src,
                    0LL);
            if ( v10 >= 0 )
            {
              if ( !*v8 || (v30 = (unsigned __int16 *)((char *)v8 + *v8)) == 0LL || !*v30 )
              {
                v57 = Src;
                v58 = *v76;
                if ( Src && v58 )
                {
                  v59 = (unsigned __int16 *)*v76;
                  v60 = 2;
                  do
                  {
                    v61 = *v59;
                    if ( !*v59 )
                      break;
                    v60 += v61;
                    v59 = (unsigned __int16 *)((char *)v59 + v61);
                  }
                  while ( v59 );
                  v62 = (unsigned int)(v60 - 2);
                  v63 = (unsigned __int16 *)Src;
                  v64 = 2;
                  do
                  {
                    v65 = *v63;
                    if ( !*v63 )
                      break;
                    v64 += v65;
                    v63 = (unsigned __int16 *)((char *)v63 + v65);
                  }
                  while ( v63 );
                  v66 = (char *)CoTaskMemAlloc(v64 + (unsigned int)v62);
                  v67 = v66;
                  if ( v66 )
                  {
                    memset_0(v66, 0, v64 + (unsigned int)v62);
                    memcpy_0(v67, v58, (unsigned int)v62);
                    memcpy_0(&v67[v62], v57, v64);
                  }
                  v10 = -2147024882;
                  if ( v67 )
                    v10 = 0;
                  *v76 = v67;
                  CoTaskMemFree(v58);
                  CoTaskMemFree(v57);
                }
                else
                {
                  v10 = 0;
                  if ( !v58 )
                  {
                    if ( Src )
                    {
                      *v76 = Src;
                      Src = 0LL;
                      goto LABEL_68;
                    }
                    v10 = -2147024809;
                  }
                }
                Src = 0LL;
                goto LABEL_68;
              }
              v10 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                      ppunk,
                      Src,
                      0LL,
                      &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                      &punk);
              if ( v10 >= 0 )
              {
                IUnknown_Set(&ppunk, punk);
                v31 = Src;
                v32 = *v76;
                if ( Src )
                {
                  if ( v32 )
                  {
                    v33 = (unsigned __int16 *)*v76;
                    v34 = 2;
                    do
                    {
                      v35 = *v33;
                      if ( !*v33 )
                        break;
                      v34 += v35;
                      v33 = (unsigned __int16 *)((char *)v33 + v35);
                    }
                    while ( v33 );
                    v36 = (unsigned int)(v34 - 2);
                    v37 = (unsigned __int16 *)Src;
                    v38 = 2;
                    do
                    {
                      v39 = *v37;
                      if ( !*v37 )
                        break;
                      v38 += v39;
                      v37 = (unsigned __int16 *)((char *)v37 + v39);
                    }
                    while ( v37 );
                    v40 = (char *)CoTaskMemAlloc(v38 + (unsigned int)v36);
                    v41 = v40;
                    if ( v40 )
                    {
                      memset_0(v40, 0, v38 + (unsigned int)v36);
                      memcpy_0(v41, v32, (unsigned int)v36);
                      memcpy_0(&v41[v36], v31, v38);
                    }
                    v10 = -2147024882;
                    if ( v41 )
                      v10 = 0;
                    *v76 = v41;
                    CoTaskMemFree(v32);
                    CoTaskMemFree(v31);
LABEL_64:
                    Src = 0LL;
                    if ( v10 >= 0 )
                      goto LABEL_65;
                    goto LABEL_67;
                  }
                }
                else if ( v32 )
                {
                  Src = 0LL;
                  goto LABEL_65;
                }
                if ( !Src )
                {
                  v10 = -2147024809;
                  goto LABEL_64;
                }
                *v76 = Src;
                Src = 0LL;
LABEL_65:
                v10 = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, BOOL *))v78->lpVtbl[1].Release)(
                        v78,
                        v15,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        v90);
                if ( v10 >= 0 )
                {
                  IUnknown_Set(&v78, *(IUnknown **)v90);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v90 + 16LL))(*(_QWORD *)v90);
                }
LABEL_67:
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_68:
                v11 = a5;
                v8 = v84;
              }
              CoTaskMemFree(Src);
            }
          }
        }
        CoTaskMemFree(ppsz);
        v42 = v74;
        if ( v74 )
        {
          v74 = 0LL;
          ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
        }
        goto LABEL_72;
      }
    }
    v10 = -2147024882;
LABEL_73:
    v8 = (unsigned __int16 *)((char *)v8 + *v8);
    v84 = v8;
  }
  if ( v10 < 0 )
  {
LABEL_83:
    v44 = v76;
    CoTaskMemFree(*v76);
    *v44 = 0LL;
    goto LABEL_84;
  }
  if ( !*v76 )
    v10 = -2147467259;
LABEL_84:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_85:
  ((void (__fastcall *)(IUnknown *))v78->lpVtbl->Release)(v78);
  return (unsigned int)v10;
}
