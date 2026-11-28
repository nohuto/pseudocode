/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180417570
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180416F18 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x180191608 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1801BAE34 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C7D08 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x180417E3C (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_ForceParseDisplayName(
        CMergedFolder *this,
        LPCITEMIDLIST pidl2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  DWORD dwFileAttributes; // eax
  int v10; // ebx
  LPITEMIDLIST v11; // r13
  unsigned int v12; // esi
  CMergedFolder *v13; // rcx
  const struct CMergedFldrNamespace *v14; // r14
  struct IBindCtx *v15; // r8
  const struct CMergedFldrNamespace *v16; // rax
  int v17; // eax
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v25; // [rsp+70h] [rbp-90h] BYREF

  v22 = a4;
  v23 = a3;
  pidl = (LPITEMIDLIST)a6;
  *a7 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  if ( !a4 )
  {
    v10 = 0;
LABEL_7:
    v20 = -1;
    CMergedFolder::_IsChildIDInternal(this, pidl2, 0, &v20);
    v11 = pidl;
    v12 = 0;
    while ( 1 )
    {
      v14 = CMergedFolder::_Namespace(this, v12);
      if ( !v14 )
      {
LABEL_19:
        if ( *a7 )
        {
          if ( v22 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v24 )
          ((void (__fastcall *)(struct IBindCtx *))v24->lpVtbl->Release)(v24);
        return (unsigned int)v10;
      }
      pidl = 0LL;
      if ( v12 == v20 )
        break;
      if ( v20 != -1 )
      {
        v16 = CMergedFolder::_Namespace(this, v20);
        LOBYTE(v17) = CMergedFolder::_ShouldMergeNamespaces(this, v16, v14);
        if ( v17 )
        {
          v15 = 0LL;
LABEL_14:
          if ( (int)ParseDisplayNameChild(
                      *(struct IShellFolder **)v14,
                      0LL,
                      v15,
                      v23,
                      v19,
                      (struct _ITEMID_CHILD **)&pidl) >= 0 )
          {
            if ( *a7 )
              *(_DWORD *)&v11->mkid.cb = 1;
            v10 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pidl, v12, 0, a7);
            ILFree(pidl);
          }
        }
      }
      ++v12;
      if ( v10 < 0 )
        goto LABEL_19;
    }
    v15 = v24;
    goto LABEL_14;
  }
  memset_0(&v25, 0, sizeof(v25));
  dwFileAttributes = v25.dwFileAttributes;
  if ( a5 )
    dwFileAttributes = 16;
  v25.dwFileAttributes = dwFileAttributes;
  v10 = _CreateFileSysBindCtx((const struct _GUID *)0x10, &v25, &v24);
  if ( v10 >= 0 )
    goto LABEL_7;
  return (unsigned int)v10;
}
