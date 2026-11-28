/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800D0A40
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B0260 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsHiddenEqual @ 0x1800B0314 (ILIsHiddenEqual.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800D1404 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800D1A14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800D2054 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILCompareHiddenString @ 0x1800D2F20 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800D3170 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x1800D33A0 (ILCompareHiddenStackData.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18025231C (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804EFE58 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        ITEMIDLIST *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  unsigned int v4; // edi
  struct IShellItemArray *v5; // r12
  const ITEMIDLIST *v7; // r13
  _QWORD *v8; // r15
  size_t v9; // rsi
  unsigned int v10; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v12; // esi
  int v13; // ecx
  unsigned int v14; // r12d
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r14
  _QWORD *v16; // r13
  LPMALLOC v17; // rdi
  int v18; // esi
  unsigned __int16 *v19; // r12
  unsigned __int16 *v20; // rdi
  unsigned __int16 *v21; // r13
  int v22; // r15d
  __int64 v23; // r14
  __int64 (__fastcall *v24)(); // rbx
  unsigned int v25; // esi
  unsigned __int16 *v26; // r9
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rcx
  unsigned __int16 *v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int16 v31; // r10
  unsigned __int64 v32; // r11
  unsigned __int16 *v33; // rcx
  __int64 v34; // rax
  unsigned __int16 *v35; // rdx
  unsigned __int16 *v36; // rdx
  unsigned __int16 v37; // ax
  unsigned __int16 *v38; // rcx
  unsigned __int16 *v39; // r8
  unsigned __int64 v40; // r10
  unsigned __int16 v41; // r11
  unsigned __int64 v42; // rbx
  unsigned __int16 *v43; // rcx
  __int64 v44; // rax
  unsigned __int16 *v45; // r8
  int v46; // ebx
  bool v47; // zf
  __int64 v48; // rdi
  unsigned __int16 v49; // ax
  unsigned __int16 *v50; // rcx
  unsigned __int16 *v51; // rdx
  unsigned __int64 v52; // r8
  unsigned __int16 v53; // r9
  unsigned __int64 v54; // r10
  unsigned __int16 *v55; // rcx
  __int64 v56; // rax
  unsigned __int16 *v57; // rdx
  unsigned __int16 *v58; // rbx
  unsigned __int16 v59; // ax
  unsigned __int16 *v60; // rcx
  unsigned __int16 *v61; // rdx
  unsigned __int64 v62; // r8
  unsigned __int16 v63; // r9
  unsigned __int64 v64; // r10
  unsigned __int16 *v65; // rcx
  __int64 v66; // rax
  unsigned __int16 *v67; // rdx
  int v68; // eax
  IUnknown *v69; // rcx
  __int64 *v70; // rbx
  __int64 v71; // rsi
  LPITEMIDLIST v72; // rbx
  unsigned __int16 v73; // ax
  unsigned __int16 v74; // ax
  const CHAR *v75; // rdx
  const CHAR *v76; // rcx
  const CHAR *v77; // rsi
  unsigned int v78; // r8d
  CChangeNotify *v79; // r14
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  __int64 v81; // r14
  __int64 v82; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v83; // r10
  const struct _ITEMIDLIST_ABSOLUTE **v84; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+24h] [rbp-DCh]
  int v87; // [rsp+28h] [rbp-D8h]
  char *v88; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v89; // [rsp+38h] [rbp-C8h]
  struct IShellItemArray *v91; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v92; // [rsp+50h] [rbp-B0h]
  _QWORD *v93; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v94; // [rsp+60h] [rbp-A0h]
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST v96; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v98; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  __int64 v101; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v102; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v103; // [rsp+A4h] [rbp-5Ch] BYREF
  char v104[8]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v105[68]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD *v106; // [rsp+138h] [rbp+38h]
  int v107; // [rsp+140h] [rbp+40h]

  v4 = 0;
  v91 = a4;
  v96 = a2;
  v5 = a4;
  v88 = 0LL;
  v7 = a2;
  v102 = 0;
  v8 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v102) >= 0 )
    {
      v88 = 0LL;
      if ( is_mul_ok(v102, 8uLL) )
      {
        v88 = (char *)CoTaskMemAlloc(8LL * v102);
        v8 = v88;
        if ( v88 )
        {
          v9 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v88);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v4 = 0;
          }
          memset_0(v88, 0, v9);
          v10 = 0;
          if ( v102 )
          {
            do
            {
              ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(
                a3,
                v10,
                &v88[8 * v10]);
              ++v10;
            }
            while ( v10 < v102 );
            v4 = 0;
          }
        }
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v103 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v103);
  v12 = 0;
  v86 = 0;
  while ( v12 < v103 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPMALLOC *))v5->lpVtbl->GetItemAt)(v5, v12, &ppMalloc) >= 0 )
    {
      v87 = 0;
      v13 = 1;
      SecuritySet = 1;
      v14 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v14 >= v102 )
            {
              v12 = v86;
              v7 = v96;
              if ( !v13 )
                goto LABEL_117;
              goto LABEL_129;
            }
            v15 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8[v14];
            v16 = &v8[v14];
            v93 = v16;
            if ( v15 )
              break;
LABEL_19:
            v87 = ++v14;
          }
          v17 = ppMalloc;
          v18 = 0;
          if ( ((unsigned int (__fastcall *)(LPMALLOC, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))ppMalloc->lpVtbl[2].AddRef)(
                 ppMalloc,
                 v15,
                 0x10000000LL,
                 v104)
            || ((__int64 (__fastcall *)(LPMALLOC, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                 v17,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v101) < 0 )
          {
            goto LABEL_18;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v101 + 32LL))(v101, 0LL, 0LL, &v98) < 0 )
            goto LABEL_72;
          if ( (**v15)(v15, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v100) < 0 )
            goto LABEL_71;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v100 + 32LL))(v100, 0LL, 0LL, &pv) < 0 )
            goto LABEL_70;
          v19 = (unsigned __int16 *)v98;
          v20 = 0LL;
          v21 = (unsigned __int16 *)pv;
          v22 = 0;
          v89 = (unsigned __int16 *)v98;
          v23 = 0LL;
          v18 = 1;
          while ( v18 )
          {
            if ( !*(&dword_18063B4C0 + 6 * v23 + 4) )
              goto LABEL_68;
            v24 = funcs_1801CEDEC[3 * v23];
            v25 = *(&dword_18063B4C0 + 6 * v23);
            if ( (char *)v24 == (char *)ILCompareHidden )
            {
              v26 = 0LL;
              if ( v19 )
              {
                v27 = *v19;
                if ( *v19 )
                {
                  v28 = v19;
                  do
                  {
                    v29 = v28;
                    v28 = (unsigned __int16 *)((char *)v28 + v27);
                    v27 = *v28;
                  }
                  while ( *v28 );
                  v30 = *v29;
                  v31 = *(unsigned __int16 *)((char *)v29 + v30 - 2);
                  v32 = (unsigned __int64)v29 + v30;
                  if ( v31 )
                  {
                    if ( (unsigned __int64)v31 + 8 < v30 )
                    {
                      v26 = (unsigned __int16 *)((char *)v29 + v31);
                      if ( *v26 < 8u || HIWORD(*((_DWORD *)v26 + 1)) != 0xBEEF || v31 + *v26 > (int)v30 )
                        v26 = 0LL;
                    }
                  }
                  if ( v26 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v26 + 1) == v25 )
                        break;
                      v33 = 0LL;
                      if ( (unsigned __int64)(v26 + 4) <= v32 )
                      {
                        v34 = *v26;
                        v35 = (unsigned __int16 *)((char *)v26 + v34);
                        if ( (unsigned __int64)v26 + v34 <= v32 )
                        {
                          v33 = (unsigned __int16 *)((char *)v26 + v34);
                          if ( (unsigned __int16 *)((char *)v26 + v34) == (unsigned __int16 *)v32
                            || (unsigned __int64)(v35 + 4) > v32
                            || HIWORD(*((_DWORD *)v35 + 1)) != 0xBEEF
                            || (unsigned __int64)v35 + *v35 > v32
                            || v35 < v26 + 4 )
                          {
                            v33 = 0LL;
                          }
                        }
                      }
                      v26 = v33;
                    }
                    while ( v33 );
                    v19 = v89;
                  }
                }
              }
              v36 = 0LL;
              if ( v21 )
              {
                v37 = *v21;
                if ( *v21 )
                {
                  v38 = v21;
                  do
                  {
                    v39 = v38;
                    v38 = (unsigned __int16 *)((char *)v38 + v37);
                    v37 = *v38;
                  }
                  while ( *v38 );
                  v40 = *v39;
                  v41 = *(unsigned __int16 *)((char *)v39 + v40 - 2);
                  v42 = (unsigned __int64)v39 + v40;
                  if ( v41 )
                  {
                    if ( (unsigned __int64)v41 + 8 < v40 )
                    {
                      v36 = (unsigned __int16 *)((char *)v39 + v41);
                      if ( *v36 < 8u || HIWORD(*((_DWORD *)v36 + 1)) != 0xBEEF || v41 + *v36 > (int)v40 )
                        v36 = 0LL;
                    }
                  }
                  if ( v36 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v36 + 1) == v25 )
                        break;
                      v43 = 0LL;
                      if ( (unsigned __int64)(v36 + 4) <= v42 )
                      {
                        v44 = *v36;
                        v45 = (unsigned __int16 *)((char *)v36 + v44);
                        if ( (unsigned __int64)v36 + v44 <= v42 )
                        {
                          v43 = (unsigned __int16 *)((char *)v36 + v44);
                          if ( (unsigned __int16 *)((char *)v36 + v44) == (unsigned __int16 *)v42
                            || (unsigned __int64)(v45 + 4) > v42
                            || HIWORD(*((_DWORD *)v45 + 1)) != 0xBEEF
                            || (unsigned __int64)v45 + *v45 > v42
                            || v45 < v36 + 4 )
                          {
                            v43 = 0LL;
                          }
                        }
                      }
                      v36 = v43;
                    }
                    while ( v43 );
                    v19 = v89;
                  }
                }
              }
              v46 = 0;
              if ( v26 )
              {
                if ( v36 )
                {
                  v73 = *v26;
                  if ( *v26 < *v36 )
                  {
                    v46 = -1;
                  }
                  else if ( v73 > *v36 )
                  {
                    v46 = 1;
                  }
                  else
                  {
                    v46 = memcmp_0(v26, v36, v73 - 2LL);
                  }
                }
                else
                {
                  v46 = 1;
                }
              }
              else if ( v36 )
              {
                v46 = -1;
              }
              goto LABEL_65;
            }
            if ( (char *)v24 == (char *)ILCompareHiddenString )
            {
              if ( v19 )
              {
                v49 = *v19;
                if ( *v19 )
                {
                  v50 = v19;
                  do
                  {
                    v51 = v50;
                    v50 = (unsigned __int16 *)((char *)v50 + v49);
                    v49 = *v50;
                  }
                  while ( *v50 );
                  v52 = *v51;
                  v53 = *(unsigned __int16 *)((char *)v51 + v52 - 2);
                  v54 = (unsigned __int64)v51 + v52;
                  v20 = 0LL;
                  if ( v53 )
                  {
                    if ( (unsigned __int64)v53 + 8 < v52 )
                    {
                      v20 = (unsigned __int16 *)((char *)v51 + v53);
                      if ( *v20 < 8u || HIWORD(*((_DWORD *)v20 + 1)) != 0xBEEF || v53 + *v20 > (int)v52 )
                        v20 = 0LL;
                    }
                  }
                  if ( v20 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v20 + 1) == v25 )
                        break;
                      v55 = 0LL;
                      if ( (unsigned __int64)(v20 + 4) <= v54 )
                      {
                        v56 = *v20;
                        v57 = (unsigned __int16 *)((char *)v20 + v56);
                        if ( (unsigned __int64)v20 + v56 <= v54 )
                        {
                          v55 = (unsigned __int16 *)((char *)v20 + v56);
                          if ( (unsigned __int16 *)((char *)v20 + v56) == (unsigned __int16 *)v54
                            || (unsigned __int64)(v57 + 4) > v54
                            || HIWORD(*((_DWORD *)v57 + 1)) != 0xBEEF
                            || (unsigned __int64)v57 + *v57 > v54
                            || v57 < v20 + 4 )
                          {
                            v55 = 0LL;
                          }
                        }
                      }
                      v20 = v55;
                    }
                    while ( v55 );
                    v19 = v89;
                  }
                }
              }
              v58 = 0LL;
              if ( v21 )
              {
                v59 = *v21;
                if ( *v21 )
                {
                  v60 = v21;
                  do
                  {
                    v61 = v60;
                    v60 = (unsigned __int16 *)((char *)v60 + v59);
                    v59 = *v60;
                  }
                  while ( *v60 );
                  v62 = *v61;
                  v63 = *(unsigned __int16 *)((char *)v61 + v62 - 2);
                  v64 = (unsigned __int64)v61 + v62;
                  if ( v63 )
                  {
                    if ( (unsigned __int64)v63 + 8 < v62 )
                    {
                      v58 = (unsigned __int16 *)((char *)v61 + v63);
                      if ( *v58 < 8u || HIWORD(*((_DWORD *)v58 + 1)) != 0xBEEF || v63 + *v58 > (int)v62 )
                        v58 = 0LL;
                    }
                  }
                  if ( v58 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v58 + 1) == v25 )
                        break;
                      v65 = 0LL;
                      if ( (unsigned __int64)(v58 + 4) <= v64 )
                      {
                        v66 = *v58;
                        v67 = (unsigned __int16 *)((char *)v58 + v66);
                        if ( (unsigned __int64)v58 + v66 <= v64 )
                        {
                          v65 = (unsigned __int16 *)((char *)v58 + v66);
                          if ( (unsigned __int16 *)((char *)v58 + v66) == (unsigned __int16 *)v64
                            || (unsigned __int64)(v67 + 4) > v64
                            || HIWORD(*((_DWORD *)v67 + 1)) != 0xBEEF
                            || (unsigned __int64)v67 + *v67 > v64
                            || v67 < v58 + 4 )
                          {
                            v65 = 0LL;
                          }
                        }
                      }
                      v58 = v65;
                    }
                    while ( v65 );
                    v19 = v89;
                  }
                }
              }
              if ( !v20 )
              {
                v47 = v58 == 0LL;
                goto LABEL_66;
              }
              if ( !v58 )
              {
                v20 = 0LL;
LABEL_180:
                v18 = 0;
                goto LABEL_68;
              }
              v74 = v20[4];
              if ( v74 != v58[4] )
              {
                v105[0] = 0;
                v106 = v105;
                v77 = (const CHAR *)(v20 + 5);
                v107 = 65;
                if ( v74 != 1 )
                  v77 = (const CHAR *)(v58 + 5);
                ShStrW::Reset((ShStrW *)v105);
                ShStrW::_SetStr((ShStrW *)v105, v77, v78);
                if ( v20[4] == 1 )
                  v46 = ualstrcmpW(v106, v58 + 5);
                else
                  v46 = ualstrcmpW(v20 + 5, v106);
                ShStrW::Reset((ShStrW *)v105);
                v20 = 0LL;
                goto LABEL_65;
              }
              v75 = (const CHAR *)(v58 + 5);
              v76 = (const CHAR *)(v20 + 5);
              if ( v74 == 2 )
                v68 = ualstrcmpW(v76, v75);
              else
                v68 = lstrcmpA(v76, v75);
              v20 = 0LL;
            }
            else if ( (char *)v24 == (char *)ILCompareHiddenStackData )
            {
              v68 = ILCompareHiddenStackData(v19, v21, v25);
            }
            else
            {
              if ( (char *)v24 == (char *)ILCompareHiddenLibraryEnum )
              {
                v46 = ILCompareHiddenLibraryEnum(v19, v21, v25);
                goto LABEL_65;
              }
              v68 = ((__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))v24)(v19, v21, v25);
            }
            v46 = v68;
LABEL_65:
            v47 = v46 == 0;
LABEL_66:
            if ( !v47 )
              goto LABEL_180;
            v18 = 1;
LABEL_68:
            ++v22;
            ++v23;
            if ( (unsigned __int64)v22 >= 9 )
              break;
          }
          CoTaskMemFree(pv);
          v8 = v88;
          v14 = v87;
          v16 = v93;
LABEL_70:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
LABEL_71:
          CoTaskMemFree(v98);
LABEL_72:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
          if ( !v18 )
          {
LABEL_18:
            v13 = SecuritySet;
            goto LABEL_19;
          }
          v48 = *v16;
          *v16 = 0LL;
          if ( v48 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          v13 = 0;
          ++v14;
          SecuritySet = 0;
          v87 = v14;
        }
      }
LABEL_129:
      if ( SHGetIDListFromObject(ppMalloc, &ppidl) >= 0 )
      {
        v72 = ppidl;
        if ( !ILIsEqual(ppidl, v7) || !ILIsHiddenEqual((__int64)v72, (__int64)v7, -2) )
          CChangeNotify::AddAlias(this, ppidl, v7, 3LL);
        CoTaskMemFree(ppidl);
      }
LABEL_117:
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      v5 = v91;
      v4 = 0;
    }
    v86 = ++v12;
  }
  if ( v8 )
  {
    if ( v102 )
    {
      do
      {
        v69 = (IUnknown *)v8[v4];
        v70 = &v8[v4];
        if ( v69 && SHGetIDListFromObject(v69, &v96) >= 0 )
        {
          v79 = this;
          Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                          this,
                                                          (const struct _ITEMIDLIST_ABSOLUTE *)v96,
                                                          (const struct _ITEMIDLIST_ABSOLUTE *)v7);
          if ( Alias )
          {
            if ( *((_QWORD *)this + 5) )
            {
              v91 = (struct IShellItemArray *)((char *)this + 72);
              v92 = 0LL;
              while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v91) )
              {
                if ( v92 )
                  v81 = v92 + 8;
                else
                  v81 = 0LL;
                if ( (unsigned int)ILIsParentIncludingHidden(
                                     Alias[11],
                                     *(const struct _ITEMIDLIST_ABSOLUTE **)(v81 + 8),
                                     0LL) )
                  CAnyAlias::Deactivate((CAnyAlias *)Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v81 + 8));
              }
              v8 = v88;
              v79 = this;
            }
            if ( (int)CChangeNotify::RemoveAlias(
                        v79,
                        (const struct _ITEMIDLIST_ABSOLUTE *)v7,
                        (struct CAnyAlias *)Alias) >= 0 )
            {
              v93 = (_QWORD *)((char *)v79 + 80);
              v94 = 0LL;
              while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v93) )
              {
                v84 = (const struct _ITEMIDLIST_ABSOLUTE **)(v94 + 8);
                if ( !v94 )
                  v84 = v83;
                if ( v84 == Alias )
                {
                  CLinkedList<CAnyAlias>::Remove(v82);
                  break;
                }
              }
            }
          }
          CoTaskMemFree(v96);
        }
        v71 = *v70;
        *v70 = 0LL;
        if ( v71 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        ++v4;
      }
      while ( v4 < v102 );
    }
    CoTaskMemFree(v8);
  }
}
