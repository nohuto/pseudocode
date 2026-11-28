/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180102714 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180101F30 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1801023CC (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18010250C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801025A8 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x18010310C (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x180103980 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180103EB0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801653E4 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18045A484 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18045A568 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  CACBackgroundJob *v5; // rax
  int v6; // esi
  int v9; // r13d
  int v10; // r12d
  __int64 v11; // r15
  BOOL v12; // edi
  CACLIShellFolder *v13; // rbx
  __int64 (__fastcall *v14)(CACLIShellFolder *__hidden); // r14
  int v15; // eax
  WCHAR *v16; // r14
  int v17; // ebx
  unsigned int v18; // r8d
  __int64 v19; // rax
  CACBackgroundJob *v20; // rsi
  __int64 v21; // rax
  _BOOL8 v22; // r12
  __int64 v23; // rdi
  _BYTE *v24; // r15
  int (*v25)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rbx
  int v26; // r12d
  CControlPanelCategoryFolder *v27; // rsi
  unsigned int v28; // r14d
  const ITEMIDLIST *v29; // rdi
  __int64 v30; // rax
  WCHAR *v31; // rcx
  __int64 v32; // rcx
  WCHAR *v33; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  char *v36; // r9
  WCHAR v37; // cx
  bool v38; // zf
  __int64 v39; // rdi
  CACBackgroundJob *v40; // rcx
  __int64 v41; // rdx
  WCHAR *v42; // rax
  char *v43; // r8
  WCHAR v44; // cx
  const WCHAR *v45; // rdi
  const WCHAR *v46; // rbx
  CACBackgroundJob *v47; // rdi
  CACBackgroundJob *v48; // rcx
  LPARAM v49; // rsi
  UINT v50; // ebx
  _DWORD *v51; // rax
  int v52; // r8d
  unsigned int v53; // r9d
  int v54; // eax
  int v55; // eax
  __int64 (__fastcall ***v56)(_QWORD, GUID *, CControlPanelFolder **); // rcx
  CACBackgroundJob *v57; // rcx
  CACBackgroundJob *v58; // rcx
  PWSTR v59; // rax
  struct _DPA *v60; // rcx
  HDPA v61; // rbx
  UINT v62; // eax
  unsigned int v63[2]; // [rsp+38h] [rbp-D0h] BYREF
  CACBackgroundJob *v64; // [rsp+40h] [rbp-C8h]
  LPARAM lParam; // [rsp+48h] [rbp-C0h]
  int nChar[2]; // [rsp+50h] [rbp-B8h]
  __int64 v67; // [rsp+58h] [rbp-B0h]
  __int64 v68; // [rsp+60h] [rbp-A8h]
  LPCWSTR lpString; // [rsp+68h] [rbp-A0h]
  __int64 v70; // [rsp+70h] [rbp-98h]
  PCWSTR psz1; // [rsp+78h] [rbp-90h]
  _BOOL8 v72; // [rsp+80h] [rbp-88h]
  STRRET pstr; // [rsp+88h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+198h] [rbp+90h] BYREF
  LPCITEMIDLIST pidl; // [rsp+1A0h] [rbp+98h] BYREF
  LPVOID pv; // [rsp+1A8h] [rbp+A0h] BYREF
  LPVOID v77; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v78; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v79; // [rsp+1BCh] [rbp+B4h] BYREF
  signed __int32 v80; // [rsp+1C0h] [rbp+B8h] BYREF
  int v81; // [rsp+1C4h] [rbp+BCh] BYREF
  DWORD pcchPath; // [rsp+1C8h] [rbp+C0h] BYREF
  int v83[3]; // [rsp+1CCh] [rbp+C4h] BYREF
  WCHAR pszBuf[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR psz[520]; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR pszPath[264]; // [rsp+7F8h] [rbp+6F0h] BYREF

  if ( !a2 )
    return;
  v5 = this;
  v64 = this;
  v6 = 0;
  lpString = a2;
  if ( *a2 != 1 || (v9 = 1, a2[1]) )
    v9 = 0;
  if ( (a4 & 8) == 0 || (v38 = (unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2) == 0, v5 = v64, v10 = 1, v38) )
    v10 = 0;
  if ( (a4 & 2) == 0 || (LODWORD(v11) = 1, (a4 & 1) != 0) )
    LODWORD(v11) = 0;
  v12 = (a4 & 0x80u) != 0;
  if ( (a4 & 0x100) != 0 )
    v6 = 1;
  if ( !*((_QWORD *)v5 + 1) )
    return;
  if ( a3 )
  {
    v56 = (__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))*((_QWORD *)v5 + 3);
    if ( v56 )
    {
      IUnknown_SetIDList(v56, a3);
      v5 = v64;
    }
  }
  v13 = (CACLIShellFolder *)*((_QWORD *)v5 + 1);
  v14 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden))(*(_QWORD *)v13 + 40LL);
  if ( v14 == CACLIShellFolder::Reset )
    v15 = CACLIShellFolder::Reset(v13);
  else
    v15 = v14(v13);
  if ( v15 < 0 )
  {
    v61 = g_pfn_DPA_Create(1);
    if ( !v61 )
      return;
    v62 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v62 )
    {
      if ( PostMessageW(*(HWND *)v64, v62, 0LL, (LPARAM)v61) )
        return;
    }
    v60 = v61;
LABEL_153:
    CAutoComplete::_FreeDPAPtrs(v60);
    return;
  }
  lParam = (LPARAM)g_pfn_DPA_Create(50);
  if ( !lParam )
    return;
  v63[1] = 0;
  CACBackgroundJob::_DoExpand(v64, (const struct _GUID *)lpString);
  nChar[0] = lstrlenW(lpString);
  psz1 = (PCWSTR)LocalAlloc(0x40u, 0x1048uLL);
  v16 = (WCHAR *)psz1;
  if ( !psz1 )
    goto LABEL_83;
  v17 = 0;
  if ( WaitForSingleObject(*((HANDLE *)v64 + 4), 0) != 258 )
    goto LABEL_82;
  v19 = v6;
  v20 = v64;
  v70 = v19;
  v21 = v10;
  v22 = v12;
  v11 = (int)v11;
  v72 = v12;
  v68 = v21;
  v67 = (int)v11;
  do
  {
    if ( (v63[1] & 1) != 0 || v17 )
      break;
    v23 = *((_QWORD *)v20 + 2);
    if ( v23 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v23 + 56LL))(
              *((_QWORD *)v20 + 2),
              v16,
              2084LL,
              &v78);
      v63[0] = v17;
      goto LABEL_68;
    }
    v24 = (_BYTE *)*((_QWORD *)v20 + 1);
    v25 = *(int (**)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v24 + 24LL);
    if ( (char *)v25 != (char *)CACLIShellFolder::Next )
    {
      if ( v25 == CACLMulti::Next )
        v55 = CACLMulti::Next(*((CACLMulti **)v20 + 1), 1u, &ppwsz, &v79);
      else
        v55 = ((__int64 (__fastcall *)(_QWORD, __int64, LPWSTR *, unsigned int *))v25)(
                *((_QWORD *)v20 + 1),
                1LL,
                &ppwsz,
                &v79);
      v63[0] = v55;
      v17 = v55;
      goto LABEL_58;
    }
    v79 = *((_QWORD *)v20 + 2);
    ppwsz = 0LL;
    if ( (v24[628] & 0x40) != 0
      && !(unsigned int)CACLIShellFolder::_NextNamespaceExtension((CACLIShellFolder *)v24, psz, v18) )
    {
      goto LABEL_55;
    }
    if ( !*((_QWORD *)v24 + 7) )
    {
      CACLIShellFolder::_TryNextPath((CACLIShellFolder *)v24);
      if ( !*((_QWORD *)v24 + 7) )
      {
        v17 = 1;
        v63[0] = 1;
        goto LABEL_57;
      }
    }
    while ( 1 )
    {
      v83[0] = v23;
      v26 = v23;
      v63[0] = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, int *))(**((_QWORD **)v24 + 7) + 24LL))(
                 *((_QWORD *)v24 + 7),
                 1LL,
                 &pv,
                 v83);
      v17 = v63[0];
      if ( v63[0] )
        goto LABEL_97;
      v27 = (CControlPanelCategoryFolder *)*((_QWORD *)v24 + 8);
      v28 = 49153;
      pidl = (LPCITEMIDLIST)pv;
      v80 = 809500672;
      if ( (*(int (__fastcall **)(CControlPanelCategoryFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))(*(_QWORD *)v27 + 72LL))(
             v27,
             1LL,
             &pidl,
             &v80) >= 0
        && !_bittest(&v80, 0x16u)
        && (v80 & 0x30000000) != 0
        && (v24[628] & 0x40) != 0 )
      {
        v28 = 16385;
      }
      v29 = pidl;
      pszBuf[0] = 0;
      v63[0] = (*(__int64 (__fastcall **)(CControlPanelCategoryFolder *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)v27 + 88LL))(
                 v27,
                 pidl,
                 v28,
                 &pstr);
      v17 = v63[0];
      if ( (v63[0] & 0x80000000) == 0 )
      {
        v17 = StrRetToBufW(&pstr, v29, pszBuf, 0x104u);
        v63[0] = v17;
      }
      if ( v17 < 0 )
      {
        v63[0] = DisplayNameOfW(v27, (const struct _ITEMID_CHILD *)pidl, v28 & 0xFFFFBFFF, pszBuf, 0x104u);
        v17 = v63[0];
        if ( (v63[0] & 0x80000000) != 0 )
        {
          v17 = DisplayNameOfW(v27, (const struct _ITEMID_CHILD *)pidl, 1u, pszBuf, 0x104u);
          v63[0] = v17;
        }
      }
      LODWORD(v23) = 0;
      if ( v17 < 0 )
        goto LABEL_127;
      psz[0] = 0;
      if ( *((_DWORD *)v24 + 22) && !*((_DWORD *)v24 + 156) )
      {
        v54 = lstrlenW((LPCWSTR)v24 + 46);
        if ( !StrCmpNIW(pszBuf, (PCWSTR)v24 + 46, v54) && pszBuf[0] == 92 && pszBuf[1] == 92 )
        {
          v17 = v63[0];
        }
        else
        {
          v17 = StringCchCopyW((char *)psz, 520LL, v24 + 92);
          v63[0] = v17;
        }
      }
      if ( v17 < 0 )
        goto LABEL_127;
      v30 = 520LL;
      v31 = psz;
      while ( *v31 )
      {
        ++v31;
        if ( !--v30 )
        {
          v17 = -2147024809;
          v63[0] = -2147024809;
          goto LABEL_46;
        }
      }
      v32 = 520 - v30;
      v17 = 0;
      v63[0] = 0;
      v33 = &psz[520 - v30];
      v34 = 520 - v32;
      if ( v32 == 520 )
        goto LABEL_125;
      v35 = 2147483646LL;
      v36 = (char *)((char *)pszBuf - (char *)v33);
      while ( v35 )
      {
        v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
        if ( !v37 )
          break;
        *v33 = v37;
        --v35;
        ++v33;
        if ( !--v34 )
          goto LABEL_125;
      }
      if ( !v34 )
      {
LABEL_125:
        v17 = -2147024774;
        --v33;
        v63[0] = -2147024774;
      }
      *v33 = 0;
LABEL_46:
      if ( v17 < 0 )
        goto LABEL_127;
      v38 = (v24[628] & 0x30) == 0;
      v17 = 0;
      v77 = pv;
      v63[0] = 0;
      if ( !v38 )
      {
        v39 = *((_QWORD *)v24 + 8);
        v81 = 1879048192;
        v63[0] = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v39 + 72LL))(
                   v39,
                   1LL,
                   &v77,
                   &v81);
        v17 = v63[0];
        if ( (v63[0] & 0x80000000) != 0 )
        {
          LODWORD(v23) = 0;
        }
        else
        {
          if ( (v81 & 0x50000000) == 0 )
          {
            v17 = -2147467259;
            LODWORD(v23) = 0;
            v63[0] = -2147467259;
LABEL_127:
            v26 = 1;
            goto LABEL_53;
          }
          LODWORD(v23) = 0;
          if ( (v81 & 0x20000000) == 0 && (v24[628] & 0x20) != 0 )
          {
            v17 = -2147467259;
            v63[0] = -2147467259;
          }
        }
      }
      if ( v17 < 0 )
        goto LABEL_127;
LABEL_53:
      CoTaskMemFree(pv);
      if ( !v26 )
      {
        if ( !v17 )
          goto LABEL_55;
LABEL_97:
        LODWORD(v23) = 0;
        if ( (unsigned int)CACLIShellFolder::_TryNextPath((CACLIShellFolder *)v24) )
          break;
      }
    }
    if ( !v17 )
    {
LABEL_55:
      v63[0] = SHStrDupW(psz, &ppwsz);
      v17 = v63[0];
      if ( !v63[0] )
        v79 = 1;
    }
LABEL_57:
    v16 = (WCHAR *)psz1;
    v20 = v64;
    v22 = v72;
LABEL_58:
    if ( !v17 )
    {
      v17 = 0;
      v41 = 2084LL;
      v63[0] = 0;
      v42 = v16;
      v43 = (char *)((char *)ppwsz - (char *)v16);
      while ( v41 != -2147481562 )
      {
        v44 = *(WCHAR *)((char *)v42 + (_QWORD)v43);
        if ( !v44 )
          break;
        *v42++ = v44;
        if ( !--v41 )
        {
          v17 = -2147024774;
          --v42;
          v63[0] = -2147024774;
          break;
        }
      }
      *v42 = 0;
      if ( v17 < 0 )
        *v16 = 0;
      v78 = 0;
      CoTaskMemFree(ppwsz);
    }
    v11 = v67;
LABEL_68:
    if ( !v17 )
    {
      if ( v9
        || v70
        || (v45 = lpString, !StrCmpNIW(v16, lpString, nChar[0]))
        && (!v68 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v16)) )
      {
        v52 = 0;
        goto LABEL_93;
      }
      if ( v11 )
        goto LABEL_80;
      v46 = v16;
      if ( !StrCmpNW(v16, L"http://", 7) )
        v46 = v16 + 7;
      if ( !StrCmpNW(v16, L"https://", 8) || !StrCmpNW(v16, L"file:///", 8) )
        v46 += 8;
      if ( v46 == v16
        || StrCmpNIW(v46, v45, nChar[0])
        || v68 && (unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v46) )
      {
        goto LABEL_78;
      }
      if ( StrCmpNICW(v16, L"file:///", 8) )
      {
        CACBackgroundJob::_AddToList(v57, v16, v46 - v16, v78, (HDPA)lParam, &v63[1]);
        v17 = v63[0];
      }
      else
      {
        pcchPath = 260;
        if ( PathCreateFromUrlW(v16, pszPath, &pcchPath, 0) >= 0 )
        {
          CACBackgroundJob::_AddToList(v58, pszPath, 0, v78, (HDPA)lParam, &v63[1]);
          v17 = v63[0];
          continue;
        }
LABEL_78:
        if ( !StrCmpNW(v46, L"www.", 4) && !StrCmpNIW(v46 + 4, v45, nChar[0]) )
          CACBackgroundJob::_AddToList(v40, v16, ((char *)v46 - (char *)v16 + 8) >> 1, v78, (HDPA)lParam, &v63[1]);
        v17 = v63[0];
LABEL_80:
        if ( !v22 )
          continue;
        if ( *v45 == 34 )
        {
          v52 = 1;
LABEL_93:
          v53 = v78;
LABEL_94:
          CACBackgroundJob::_AddToList(v40, v16, v52, v53, (HDPA)lParam, &v63[1]);
          continue;
        }
        v59 = StrStrIW(v16, v45);
        if ( v59 )
        {
          while ( 1 )
          {
            v40 = (CACBackgroundJob *)*(v59 - 1);
            LOWORD(v40) = (_WORD)v40 - 32;
            if ( ((unsigned __int16)v40 & 0xFFFD) == 0 )
              break;
            v59 = StrStrIW(v59 + 1, v45);
            if ( !v59 )
              goto LABEL_81;
          }
          v53 = v78 + 1;
          v52 = 0;
          goto LABEL_94;
        }
      }
    }
LABEL_81:
    ;
  }
  while ( WaitForSingleObject(*((HANDLE *)v20 + 4), 0) == 258 );
LABEL_82:
  LocalFree(v16);
LABEL_83:
  v47 = v64;
  if ( WaitForSingleObject(*((HANDLE *)v64 + 4), 0) != 258 )
  {
    CAutoComplete::_FreeDPAPtrs((struct _DPA *)lParam);
    ResetEvent(*((HANDLE *)v47 + 4));
    return;
  }
  v49 = lParam;
  CACBackgroundJob::_MungeACList(v48, (struct _DPA *)lParam);
  v50 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v50 )
    goto LABEL_148;
  v51 = DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v51 )
  {
    *v51 = v63[1];
    v51[1] = a5;
  }
  if ( !PostMessageW(*(HWND *)v47, v50, (WPARAM)v51, v49) )
  {
LABEL_148:
    v60 = (struct _DPA *)v49;
    goto LABEL_153;
  }
}
