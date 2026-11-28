/*
 * XREFs of ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060
 * Callers:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x1800AFBA4 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180597E80 (-OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 */

void __fastcall CAppResolverCacheManager::OnChangeNotify(
        CAppResolverCacheManager *this,
        int a2,
        unsigned int a3,
        ITEMIDLIST *a4,
        const ITEMIDLIST *a5)
{
  const ITEMIDLIST *v5; // r12
  CAppResolverCacheManager *v8; // r15
  _DWORD *v9; // rcx
  __int64 v10; // rax
  const bool *v11; // rsi
  __int64 v12; // rax
  bool v13; // al
  __int64 v14; // rdi
  bool v15; // di
  unsigned int v16; // r13d
  __int64 v17; // rax
  const ITEMIDLIST *i; // rsi
  HRESULT v19; // r15d
  const ITEMIDLIST *v20; // rdx
  unsigned int v21; // r8d
  USHORT cb; // cx
  size_t v23; // r15
  _WORD *v24; // r14
  size_t v25; // r12
  unsigned __int16 v26; // ax
  _WORD *v27; // rcx
  _WORD *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  USHORT v31; // ax
  const ITEMIDLIST *v32; // rcx
  IShellFolder *v33; // r14
  _WORD *v34; // rax
  HRESULT v35; // edi
  USHORT v36; // ax
  ITEMIDLIST *j; // rcx
  const ITEMIDLIST *v38; // rdx
  bool v39; // si
  unsigned int v40; // ebx
  __int64 v41; // rdx
  bool v42; // zf
  int v43; // eax
  wchar_t *v44; // rax
  __int64 v45; // rcx
  void **ppv; // [rsp+20h] [rbp-E0h]
  bool v47; // [rsp+30h] [rbp-D0h]
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  CAppResolverCacheManager *v50; // [rsp+48h] [rbp-B8h]
  unsigned int v51; // [rsp+50h] [rbp-B0h]
  void *v52; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h] BYREF
  int v54; // [rsp+68h] [rbp-98h]
  __int64 v55; // [rsp+70h] [rbp-90h]
  LPCITEMIDLIST v56; // [rsp+78h] [rbp-88h]
  _DWORD *v57; // [rsp+80h] [rbp-80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+88h] [rbp-78h]
  STRRET pstr; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v60; // [rsp+1A0h] [rbp+A0h] BYREF
  LPMALLOC ppMalloc; // [rsp+1A8h] [rbp+A8h] BYREF
  WCHAR pszBuf[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = a4;
  v56 = a5;
  Src = a4;
  v51 = a3;
  v8 = this;
  v50 = this;
  if ( a3 != 0x8000000 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v9 = (_DWORD *)((char *)v8 + 336);
    v10 = 0LL;
    while ( *v9 != a2 )
    {
      v10 = (unsigned int)(v10 + 1);
      ++v9;
      if ( (unsigned int)v10 >= 0xA )
        goto LABEL_65;
    }
    v55 = v10;
    v11 = &CAppResolverCacheManager::c_rgrfi + 16 * v10;
    v12 = **(_QWORD **)v11 - *(_QWORD *)&FOLDERID_ApplicationShortcuts.Data1;
    if ( !v12 )
      v12 = *(_QWORD *)(*(_QWORD *)v11 + 8LL) - *(_QWORD *)FOLDERID_ApplicationShortcuts.Data4;
    v13 = v12 == 0;
    v14 = *((_QWORD *)v8 + 4);
    v47 = v13;
    if ( v14 && !v13 )
      (*(void (__fastcall **)(__int64, _QWORD, const ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(
        v14,
        a3,
        v5,
        a5);
    v15 = 0;
    pszBuf[0] = 0;
    v42 = *((_DWORD *)v8 + v55 + 74) == 3;
    v16 = 0;
    v57 = (_DWORD *)((char *)v8 + 4 * v55 + 296);
    if ( v42 )
      goto LABEL_65;
    v17 = **(_QWORD **)v11 - *(_QWORD *)&FOLDERID_Games.Data1;
    if ( !v17 )
      v17 = *(_QWORD *)(*(_QWORD *)v11 + 8LL) - *(_QWORD *)FOLDERID_Games.Data4;
    if ( !v17 )
    {
      v15 = 1;
      goto LABEL_74;
    }
    if ( a3 != 0x2000 && a3 - 1 > 1 && a3 != 4 && a3 != 4096 )
      goto LABEL_63;
    v16 = 1610678272;
    pszBuf[0] = 0;
    v54 = SHCoInitialize();
    i = 0LL;
    psf = 0LL;
    v19 = -2147024809;
    if ( v5 )
    {
      v20 = v5;
      v21 = 2;
      do
      {
        cb = v20->mkid.cb;
        if ( !v20->mkid.cb )
          break;
        v21 += cb;
        v20 = (const ITEMIDLIST *)((char *)v20 + cb);
      }
      while ( v20 );
      v23 = v21;
      v24 = CoTaskMemAlloc(v21);
      if ( v24 )
      {
        v25 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v25 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v24);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v24, 0, v25);
        v5 = (const ITEMIDLIST *)Src;
        memcpy_0(v24, Src, v23);
        if ( *v24 )
        {
          v26 = *v24;
          v27 = v24;
          do
          {
            v28 = v27;
            v27 = (_WORD *)((char *)v27 + v26);
            v26 = *v27;
          }
          while ( *v27 );
          *v28 = 0;
        }
        psf = 0LL;
        v19 = STORAGE_SHGetDesktopFolderWorker(&v60);
        if ( v19 >= 0 )
        {
          v29 = *v60;
          if ( *v24 )
            v30 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, IShellFolder **))(v29 + 40))(
                    v60,
                    v24,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &psf);
          else
            v30 = (*(__int64 (__fastcall **)(__int64 *, GUID *, IShellFolder **))v29)(
                    v60,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &psf);
          v19 = v30;
          if ( v30 >= 0 && !psf )
            v19 = -2147467259;
          (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
        }
        CoTaskMemFree(v24);
        if ( v19 < 0 )
          goto LABEL_55;
        v31 = v5->mkid.cb;
        v32 = v5;
        for ( i = v5; v32->mkid.cb; v31 = v32->mkid.cb )
        {
          i = v32;
          v32 = (const ITEMIDLIST *)((char *)v32 + v31);
        }
      }
      else
      {
        v19 = -2147024882;
      }
    }
    if ( v19 >= 0 )
    {
      pszBuf[0] = 0;
      v19 = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))psf->lpVtbl->GetDisplayNameOf)(
              psf,
              i,
              0x8000LL,
              &pstr);
      if ( v19 >= 0 )
        v19 = StrRetToBufW(&pstr, i, pszBuf, 0x104u);
      v33 = psf;
      if ( v19 < 0 )
        goto LABEL_54;
      v52 = 0LL;
      v16 = 0;
      Src = 0LL;
      if ( !i )
        goto LABEL_54;
      if ( !psf || i->mkid.cb && (v34 = (USHORT *)((char *)&i->mkid.cb + i->mkid.cb)) != 0LL && *v34 )
      {
        if ( (int)SHILCloneParent(i, &pidl) < 0 )
        {
LABEL_53:
          v33 = psf;
LABEL_54:
          ((void (__fastcall *)(IShellFolder *))v33->lpVtbl->Release)(v33);
          goto LABEL_55;
        }
        v35 = SHBindToObject(v33, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v52);
        CoTaskMemFree((LPVOID)pidl);
      }
      else
      {
        v35 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                psf,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v52);
      }
      if ( v35 >= 0 )
      {
        v36 = i->mkid.cb;
        for ( j = (ITEMIDLIST *)i; i->mkid.cb; v36 = i->mkid.cb )
        {
          j = (ITEMIDLIST *)i;
          i = (const ITEMIDLIST *)((char *)i + v36);
        }
        Src = j;
        LODWORD(pidl) = 1610678272;
        if ( (*(int (__fastcall **)(void *, __int64, void **, LPCITEMIDLIST *))(*(_QWORD *)v52 + 72LL))(
               v52,
               1LL,
               &Src,
               &pidl) >= 0 )
          v16 = (unsigned int)pidl & 0x60010000;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v52 + 16LL))(v52);
      }
      goto LABEL_53;
    }
LABEL_55:
    if ( !v54 )
      CoUninitialize();
    if ( v19 < 0 )
      goto LABEL_62;
    switch ( v51 )
    {
      case 0x2000u:
        v8 = v50;
        if ( v16 != 1073807360 )
        {
          v38 = (const ITEMIDLIST *)*((_QWORD *)v50 + 3 * v55 + 49);
          if ( !v38 || !ILIsEqual(v5, v38) )
            goto LABEL_62;
        }
        v15 = 1;
LABEL_74:
        *v57 = 0;
        v39 = v47;
        if ( v47 )
          v41 = 128LL;
        else
          v41 = 16LL;
        CAppResolverCacheManager::RefreshCache(v8, v41);
        goto LABEL_64;
      case 1u:
        v15 = v16 == 1073807360;
        if ( v16 != 1073807360 )
        {
          LODWORD(pidl) = 1610678272;
          v43 = SHGetNameAndFlagsW(v56, 0x8000u, pszBuf, 0x104u, &pidl);
          v16 = (unsigned int)pidl;
          if ( v43 < 0 )
            goto LABEL_63;
          v42 = (_DWORD)pidl == 1073807360;
          goto LABEL_94;
        }
        break;
      case 2u:
      case 4u:
        v15 = v16 == 1073807360;
        if ( v16 != 1073807360 )
          goto LABEL_63;
        break;
      default:
        v42 = v51 == 4096;
LABEL_94:
        if ( !v42 )
        {
LABEL_62:
          v15 = 0;
LABEL_63:
          v39 = v47;
LABEL_64:
          v40 = v51;
          LODWORD(ppv) = v15;
          AppResolverTraceInfo((wchar_t *)L"-ARC: Change notify=%d; Item: (%x) %s; need scan=%x", v51, v16, pszBuf, ppv);
          if ( v39 && v15 )
          {
            v44 = wcsstr(pszBuf, L"Application Shortcuts");
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
              Template_zd(v45, &Shell32_AppResolverCache_OnChangeNotify_Info, v44, v40);
          }
LABEL_65:
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        v15 = 1;
        break;
    }
    v8 = v50;
    goto LABEL_74;
  }
}
