/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180417750
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804158E0 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18005EDD8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18007CAA0 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804149A0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180417CCC (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_GetContextMenu(
        CMergedFolder *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        void **ppv)
{
  unsigned __int64 v7; // r15
  unsigned int v10; // edi
  const struct _ITEMID_CHILD **v11; // r12
  CMergedFolder *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rsi
  _QWORD *v16; // rdi
  const struct _ITEMID_CHILD *v17; // rdx
  LPITEMIDLIST *v18; // r15
  HWND v19; // rdi
  int IsFolder; // eax
  struct IContextMenu *v21; // rcx
  unsigned int Instance; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  __int64 i; // rbx
  __int64 j; // rbx
  struct _GUID *v27; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+40h] [rbp-C0h]
  struct _GUID v29; // [rsp+48h] [rbp-B8h] BYREF
  void *lpMem; // [rsp+58h] [rbp-A8h]
  void **v31; // [rsp+60h] [rbp-A0h]
  struct _GUID *v32; // [rsp+68h] [rbp-98h]
  CMergedFolder *v33; // [rsp+70h] [rbp-90h]
  HWND v34; // [rsp+78h] [rbp-88h]
  struct IShellFolder *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  struct IContextMenu *v38; // [rsp+E0h] [rbp-20h] BYREF
  struct IContextMenu *v39; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a3;
  v34 = a2;
  *ppv = 0LL;
  v32 = riid;
  v31 = ppv;
  if ( a3 != 1 || !(unsigned int)CMergedFolder::_IsFolder(this, *a4) || !*((_DWORD *)this + 40) )
  {
    v10 = -2147024882;
    lpMem = operator new(saturated_mul(v7, 8uLL));
    if ( !lpMem )
      return v10;
    v11 = (const struct _ITEMID_CHILD **)operator new(saturated_mul(v7, 8uLL));
    if ( !v11 )
    {
LABEL_35:
      CZeroInitNew::operator delete(lpMem);
      return v10;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v33 = 0LL;
    v15 = 0LL;
    v35 = 0LL;
    v28 = 0;
    if ( (_DWORD)v7 )
    {
      v16 = lpMem;
      do
      {
        v17 = a4[v13];
        *(_QWORD *)v29.Data4 = 0LL;
        *(_QWORD *)&v29.Data1 = 0LL;
        v36 = v13;
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (struct _DPA **)this,
                    v17,
                    4,
                    4,
                    (struct IShellFolder **)v29.Data4,
                    (struct _ITEMID_CHILD **)&v29,
                    0LL,
                    1) >= 0 )
        {
          v16[v14] = *(_QWORD *)&v29.Data1;
          v14 = (unsigned int)(v14 + 1);
          v33 = *(CMergedFolder **)v29.Data4;
        }
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (struct _DPA **)this,
                    a4[v36],
                    4,
                    0,
                    (struct IShellFolder **)v29.Data4,
                    (struct _ITEMID_CHILD **)&v29,
                    0LL,
                    1) >= 0 )
        {
          v11[v15] = *(const struct _ITEMID_CHILD **)&v29.Data1;
          v15 = (unsigned int)(v15 + 1);
          v35 = *(struct IShellFolder **)v29.Data4;
        }
        v13 = (unsigned int)(v28 + 1);
        v28 = v13;
      }
      while ( (unsigned int)v13 < (unsigned int)v7 );
      v12 = v33;
    }
    v18 = (LPITEMIDLIST *)lpMem;
    v19 = v34;
    v39 = 0LL;
    if ( (_DWORD)v14 )
      CMergedFolder::_GetTargetUIObjectOf(
        v12,
        (struct IShellFolder *)v12,
        v34,
        v14,
        (const struct _ITEMID_CHILD *const *)lpMem,
        v27,
        (void **)&v39);
    v38 = 0LL;
    if ( (_DWORD)v15 )
      CMergedFolder::_GetTargetUIObjectOf(v12, v35, v19, v15, v11, v27, (void **)&v38);
    IsFolder = CMergedFolder::_IsFolder(this, *a4);
    v21 = v39;
    if ( IsFolder && v39 )
    {
      if ( v38 )
      {
        Instance = CMergedFldrContextMenu_CreateInstance(v19, v39, v38, v32, v31);
LABEL_28:
        v10 = Instance;
LABEL_30:
        for ( i = 0LL; (unsigned int)i < (unsigned int)v14; i = (unsigned int)(i + 1) )
          ILFree(v18[i]);
        for ( j = 0LL; (unsigned int)j < (unsigned int)v15; j = (unsigned int)(j + 1) )
          ILFree((LPITEMIDLIST)v11[j]);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v39);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v38);
        CZeroInitNew::operator delete(v11);
        goto LABEL_35;
      }
    }
    else if ( v38 )
    {
      lpVtbl = v38->lpVtbl;
      v21 = v38;
LABEL_27:
      Instance = ((__int64 (__fastcall *)(struct IContextMenu *, struct _GUID *, void **))lpVtbl->QueryInterface)(
                   v21,
                   v32,
                   v31);
      goto LABEL_28;
    }
    if ( !v39 )
    {
      v10 = -2147467259;
      goto LABEL_30;
    }
    lpVtbl = v39->lpVtbl;
    goto LABEL_27;
  }
  pdcm.pidlFolder = (LPCITEMIDLIST)*((_QWORD *)this + 11);
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = (IShellFolder *)this;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
