/*
 * XREFs of SHILAliasTranslate @ 0x1800D4600
 * Callers:
 *     SHLogILFromFSIL @ 0x1800B14C0 (SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18025A04C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IsIDListInNameSpace @ 0x18020CB10 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18029179C (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 */

__int64 __fastcall SHILAliasTranslate(LPCITEMIDLIST pidl, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  int v4; // eax
  LPITEMIDLIST *v5; // rbx
  const ITEMIDLIST *v6; // r15
  LPCITEMIDLIST v7; // r14
  __int64 v8; // r13
  _WORD *v9; // rax
  const ITEMIDLIST *v10; // rsi
  __int64 v11; // r14
  char *v12; // r12
  size_t v13; // r15
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, IUnknown **); // r14
  int v16; // edi
  __int64 v17; // r15
  int v18; // r11d
  unsigned __int16 *v19; // rcx
  unsigned int v20; // r10d
  unsigned __int16 v21; // dx
  int v22; // r8d
  unsigned __int16 *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // cx
  int v26; // eax
  void *v27; // rcx
  __int64 result; // rax
  __int64 v29; // rcx
  _WORD *v30; // rsi
  int v31; // eax
  int v32; // esi
  _WORD *v33; // rsi
  int v34; // eax
  int v35; // esi
  __int64 v36; // r8
  int v37; // edi
  const ITEMIDLIST *v38; // rcx
  int v39; // edx
  int v40; // eax
  ITEMIDLIST *v41; // rbx
  struct IBindCtx *v42; // rdi
  __int64 (__fastcall ***v43)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 v44; // rdi
  void *v45; // rcx
  int v46; // eax
  LPITEMIDLIST v47; // rax
  void *v48; // rcx
  const struct _WIN32_FIND_DATAW *v49; // rsi
  __int64 v50; // rdx
  int v52; // [rsp+50h] [rbp-B8h]
  int v53; // [rsp+54h] [rbp-B4h]
  __int64 v55; // [rsp+60h] [rbp-A8h] BYREF
  GUID v56; // [rsp+68h] [rbp-A0h] BYREF
  LPCITEMIDLIST v57; // [rsp+78h] [rbp-90h] BYREF
  __int64 v58; // [rsp+80h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-80h] BYREF
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-78h] BYREF
  int v61; // [rsp+98h] [rbp-70h] BYREF
  void *Buf2; // [rsp+A0h] [rbp-68h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall ***v64)(_QWORD, GUID *, IUnknown **); // [rsp+B0h] [rbp-58h] BYREF
  struct IBindCtx *v65; // [rsp+B8h] [rbp-50h] BYREF
  BOOL v66[2]; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp-40h] BYREF
  int v68; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD v69[148]; // [rsp+D8h] [rbp-30h] BYREF

  v4 = 0;
  v53 = a3;
  v5 = a4;
  v52 = 0;
  v6 = pidl;
  *a4 = 0LL;
  v7 = 0LL;
  v61 = 1;
  pidl2 = 0LL;
  while ( (unsigned __int64)v4 < 0xB )
  {
    pv = 0LL;
    v8 = 24LL * (_QWORD)v7;
    if ( (a3 & *((_DWORD *)&unk_18063B5A0 + 6 * (_QWORD)v7 + 1)) == 0
      || (*((_BYTE *)&unk_18063B5A0 + v8) & 1) != 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_18063B5A0 + v8 + 8), 20736LL, 0LL, &pv) )
    {
      goto LABEL_38;
    }
    v9 = pv;
    Buf2 = pv;
    if ( pv && v6 )
    {
      v10 = v6;
      while ( v9 && *v9 )
      {
        if ( !v10 || !v10->mkid.cb )
        {
          v57 = 0LL;
          goto LABEL_38;
        }
        v9 = (_WORD *)((char *)v9 + (unsigned __int16)*v9);
        v10 = (const ITEMIDLIST *)((char *)v10 + v10->mkid.cb);
      }
      v11 = (unsigned int)((_DWORD)v10 - (_DWORD)v6);
      if ( (int)v11 + 2 < (unsigned int)v11 )
        goto LABEL_34;
      v12 = (char *)CoTaskMemAlloc((unsigned int)(v11 + 2));
      if ( !v12 )
        goto LABEL_34;
      v13 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v12, 0, v13);
      v6 = pidl;
      memcpy_0(v12, pidl, (unsigned int)v11);
      *(_WORD *)&v12[v11] = 0;
      v64 = 0LL;
      v14 = STORAGE_SHGetDesktopFolderWorker(&v64);
      v15 = v64;
      v16 = v14;
      if ( v14 >= 0 )
      {
        v17 = 0x10000000LL;
        if ( v12 == Buf2 )
        {
          v16 = 0;
        }
        else
        {
          v18 = 0;
          v19 = (unsigned __int16 *)v12;
          v20 = 2;
          do
          {
            v21 = *v19;
            if ( !*v19 )
              break;
            ++v18;
            v20 += v21;
            v19 = (unsigned __int16 *)((char *)v19 + v21);
          }
          while ( v19 );
          v22 = 0;
          v23 = (unsigned __int16 *)Buf2;
          v24 = 2;
          do
          {
            v25 = *v23;
            if ( !*v23 )
              break;
            ++v22;
            v24 += v25;
            v23 = (unsigned __int16 *)((char *)v23 + v25);
          }
          while ( v23 );
          if ( v20 == v24 && v18 == v22 && !memcmp_0(v12, Buf2, v20) )
          {
            v16 = 0;
          }
          else
          {
            if ( (int)(**v15)(v15, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (IUnknown **)&v55) < 0 )
              v17 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
            v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, char *, void *))(*v15)[7])(
                    v15,
                    v17,
                    v12,
                    Buf2);
            v15 = v64;
            v16 = v26;
          }
        }
        v6 = pidl;
      }
      if ( v15 )
      {
        v64 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v15)[2])(v15);
      }
      CoTaskMemFree(v12);
      if ( v16 )
      {
LABEL_34:
        v7 = pidl2;
        goto LABEL_35;
      }
      v7 = pidl2;
    }
    else
    {
LABEL_35:
      v10 = 0LL;
    }
    v57 = v10;
    if ( v10 )
    {
      v29 = *(_QWORD *)((char *)&unk_18063B5A0 + v8 + 16);
      if ( !v10->mkid.cb )
      {
        v5 = a4;
        if ( !(unsigned int)SHGetKnownFolderIDList_Internal(v29, 2147500032LL, 0LL, a4) )
          v61 = 0;
        goto LABEL_38;
      }
      Buf2 = 0LL;
      if ( (*((_BYTE *)&unk_18063B5A0 + v8) & 2) != 0 )
      {
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(v29, 2147500032LL, 0LL, &Buf2) )
        {
          v5 = a4;
        }
        else
        {
          v47 = ILCombine((LPCITEMIDLIST)Buf2, v57);
          v5 = a4;
          v61 = 0;
          *a4 = v47;
        }
        v48 = Buf2;
        Buf2 = 0LL;
        CoTaskMemFree(v48);
        goto LABEL_38;
      }
      if ( !(unsigned int)SHGetKnownFolderIDList_Internal(v29, 2147500032LL, 0LL, &Buf2) )
      {
        v30 = pv;
        *(_QWORD *)v66 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v58) >= 0 )
        {
          if ( v30 && *v30 )
            v31 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v58 + 40LL))(
                    v58,
                    v30,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    v66);
          else
            v31 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v58)(
                    v58,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    v66);
          v32 = v31;
          if ( v31 >= 0 && !*(_QWORD *)v66 )
            v32 = -2147467259;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          if ( v32 >= 0 )
          {
            v33 = Buf2;
            v64 = 0LL;
            if ( (int)STORAGE_SHGetDesktopFolderWorker(&v59) >= 0 )
            {
              if ( v33 && *v33 )
                v34 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v59 + 40LL))(
                        v59,
                        v33,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v64);
              else
                v34 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v59)(
                        v59,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v64);
              v35 = v34;
              if ( v34 >= 0 && !v64 )
                v35 = -2147467259;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
              if ( v35 >= 0 )
              {
                v65 = 0LL;
                v37 = 0;
                if ( (*((_BYTE *)&unk_18063B5A0 + v8 + 4) & 0x10) == 0 )
                  goto LABEL_74;
                v61 = 1107296256;
                v38 = v6;
                v39 = 0;
                if ( v6 )
                {
                  do
                  {
                    if ( !v38->mkid.cb )
                      break;
                    ++v39;
                    v38 = (const ITEMIDLIST *)((char *)v38 + v38->mkid.cb);
                  }
                  while ( v38 );
                  if ( v39 == 2 && (unsigned int)IsIDListInNameSpace(v6) )
                    v61 |= 0x1000000u;
                }
                v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCITEMIDLIST *, int *))(**(_QWORD **)v66 + 72LL))(
                        *(_QWORD *)v66,
                        1LL,
                        &v57,
                        &v61);
                v37 = v40;
                if ( v40 == -2147024881 )
                  goto LABEL_98;
                if ( v40 >= 0 )
                {
                  if ( (v61 & 0x42000000) != 0x42000000 )
                  {
                    v37 = -2147467259;
                    goto LABEL_74;
                  }
LABEL_98:
                  v49 = 0LL;
                  memset_0(v69, 0, sizeof(v69));
                  pidl2 = 0LL;
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pidl2);
                  if ( SHCreateItemFromIDList(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&pidl2) >= 0
                    && (*(int (__fastcall **)(LPCITEMIDLIST, const PROPERTYKEY *, int *))(*(_QWORD *)&pidl2->mkid.cb
                                                                                        + 144LL))(
                         pidl2,
                         &PKEY_FileAttributes,
                         &v68) >= 0 )
                  {
                    v49 = (const struct _WIN32_FIND_DATAW *)v69;
                    v69[0] = v68;
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v65);
                  v37 = _CreateFileSysBindCtx(0LL, v49, &v65);
                  if ( v37 >= 0 )
                  {
                    v37 = BindCtx_AddObjectParam((CThreadBindCtx *)v65, L"DesktopParsePreferDelegates", 0LL);
                    if ( v37 >= 0 )
                    {
                      v56 = CLSID_RemovableDrivesFolder;
                      v37 = _BindCtx_SetValue<_GUID>(v65, v50, &v56);
                    }
                  }
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pidl2);
                }
LABEL_74:
                v41 = 0LL;
                pidl2 = 0LL;
                if ( v37 >= 0 )
                {
                  v46 = ReparseRelativeIDListInternal(
                          *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v66,
                          &v57->mkid.cb,
                          v36,
                          v64,
                          1,
                          (IUnknown *)v65,
                          (LPVOID *)&pidl2);
                  v41 = (ITEMIDLIST *)pidl2;
                  if ( v46 >= 0 )
                    *a4 = ILCombine((LPCITEMIDLIST)Buf2, pidl2);
                }
                CoTaskMemFree(v41);
                v42 = v65;
                if ( v65 )
                {
                  v65 = 0LL;
                  ((void (__fastcall *)(struct IBindCtx *))v42->lpVtbl->Release)(v42);
                }
              }
            }
            v43 = v64;
            if ( v64 )
            {
              v64 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v43)[2])(v43);
            }
          }
        }
        v61 = 0;
        v44 = *(_QWORD *)v66;
        if ( *(_QWORD *)v66 )
        {
          *(_QWORD *)v66 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
      }
      v45 = Buf2;
      Buf2 = 0LL;
      CoTaskMemFree(v45);
      v5 = a4;
      goto LABEL_38;
    }
    v5 = a4;
LABEL_38:
    v27 = pv;
    pv = 0LL;
    CoTaskMemFree(v27);
    v7 = (LPCITEMIDLIST)((char *)v7 + 1);
    a3 = v53;
    v4 = ++v52;
    pidl2 = v7;
    if ( !v61 )
      break;
  }
  result = 2147500037LL;
  if ( *v5 )
    return 0LL;
  return result;
}
