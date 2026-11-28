/*
 * XREFs of ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180416F18
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180416990 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180418584 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005DED0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x18009B94C (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x18015C348 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D6B8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180417570 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_AbsPidlToAbsWrap(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        const ITEMIDLIST *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  int *v7; // rsi
  struct _ITEMIDLIST_ABSOLUTE **v9; // r13
  CMergedFolder *v10; // rbx
  ITEMIDLIST *v11; // rcx
  const struct _ITEMIDLIST_RELATIVE *v12; // r12
  struct IUnknown *v13; // rcx
  int v14; // r14d
  int v15; // edi
  ITEMIDLIST *v16; // r15
  const ITEMIDLIST *v17; // rcx
  ITEMIDLIST *v18; // r13
  BOOL v19; // eax
  struct IShellFolder *v20; // rbx
  struct IShellFolder2 *v21; // rsi
  struct IBindCtx *v22; // rbx
  HRESULT (__stdcall *BindToObject)(IShellFolder2 *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rdi
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST v25; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h]
  struct _ITEMIDLIST_ABSOLUTE **v29; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp-A8h]
  int *v31; // [rsp+60h] [rbp-A0h]
  CMergedFolder *v32; // [rsp+68h] [rbp-98h]
  struct IShellFolder2 *v33; // [rsp+70h] [rbp-90h] BYREF
  struct IShellFolder *v34; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST v35; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v36; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v37[264]; // [rsp+90h] [rbp-70h] BYREF

  v7 = a6;
  v9 = a7;
  v10 = this;
  v32 = this;
  v28 = a4;
  *a6 = 0;
  v11 = (ITEMIDLIST *)*((_QWORD *)a2 + 3);
  pidl2 = a3;
  v31 = a6;
  v29 = a7;
  pidl = 0LL;
  v12 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v11, a3);
  v14 = SHILClone(*((const ITEMIDLIST **)v10 + 11), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v14 < 0 || (v36 = 0LL, v14 = SHCreateSkipBindCtx(v13, &v36), v14 < 0) )
  {
    v16 = (ITEMIDLIST *)pidl;
LABEL_31:
    ILFree(v16);
    *v9 = 0LL;
    return (unsigned int)v14;
  }
  v33 = (struct IShellFolder2 *)v10;
  (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v10 + 8LL))(v10);
  v34 = *(struct IShellFolder **)a2;
  ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->AddRef)(v34);
  v15 = 0;
  if ( (unsigned int)ILIsEmpty(v12) )
    *a6 = 1;
  v16 = (ITEMIDLIST *)pidl;
  do
  {
    if ( v15 < 0 )
      break;
    if ( (unsigned int)ILIsEmpty(v12) )
      break;
    v35 = 0LL;
    v14 = SHILCloneFirst(v17, (struct _ITEMID_CHILD **)&v35);
    if ( v14 < 0 )
      break;
    v18 = v35;
    v14 = DisplayNameOfW((__int64)v34, v35, 0x8001u, v37, 0x104u);
    if ( v14 >= 0 )
    {
      v35 = 0LL;
      v19 = !(unsigned int)ILIsChild(v12) || a5;
      v14 = CMergedFolder::_ForceParseDisplayName(
              (CMergedFolder *)v33,
              pidl2,
              v37,
              v28,
              v19,
              v7,
              (struct _ITEMID_CHILD **)&v35);
      if ( v14 >= 0 )
      {
        CMergedFolder::_AddAllOtherNameSpacesIfNeeded((struct _DPA **)v10, (struct _ITEMID_CHILD **)&v35);
        v14 = _ILCombineAndFree(v16, v35, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v14 < 0 )
        {
          v16 = (ITEMIDLIST *)pidl;
        }
        else
        {
          v20 = v34;
          v34 = 0LL;
          v15 = ((__int64 (__fastcall *)(struct IShellFolder *, ITEMIDLIST *, struct IBindCtx *, GUID *, struct IShellFolder **))v20->lpVtbl->BindToObject)(
                  v20,
                  v18,
                  v36,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v34);
          if ( v15 >= 0 )
            SetWrapper(v34, v33);
          ((void (__fastcall *)(struct IShellFolder *))v20->lpVtbl->Release)(v20);
          v16 = (ITEMIDLIST *)pidl;
          if ( v15 >= 0 )
          {
            v21 = v33;
            v22 = v36;
            v33 = 0LL;
            BindToObject = v21->lpVtbl->BindToObject;
            ID = ILFindLastID(pidl);
            v15 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, struct IBindCtx *, GUID *, struct IShellFolder2 **))BindToObject)(
                    v21,
                    ID,
                    v22,
                    &CLSID_MergedFolder,
                    &v33);
            ((void (__fastcall *)(struct IShellFolder2 *))v21->lpVtbl->Release)(v21);
            v7 = v31;
          }
          v25 = ILGetNext((LPCITEMIDLIST)v12);
          v10 = v32;
          v12 = (const struct _ITEMIDLIST_RELATIVE *)v25;
        }
      }
    }
    ILFree(v18);
  }
  while ( v14 >= 0 );
  if ( v33 )
    ((void (__fastcall *)(struct IShellFolder2 *))v33->lpVtbl->Release)(v33);
  if ( v34 )
    ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
  ((void (__fastcall *)(struct IBindCtx *))v36->lpVtbl->Release)(v36);
  if ( v14 < 0 )
  {
    v9 = v29;
    goto LABEL_31;
  }
  *v29 = (struct _ITEMIDLIST_ABSOLUTE *)v16;
  return (unsigned int)v14;
}
