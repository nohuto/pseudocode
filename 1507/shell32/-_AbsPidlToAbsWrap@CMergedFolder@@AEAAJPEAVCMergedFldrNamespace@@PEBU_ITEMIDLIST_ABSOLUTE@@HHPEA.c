/*
 * XREFs of ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802C46F8
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1802C4160 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1802C7430 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ILGetNext @ 0x1800BE650 (ILGetNext.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1802C40BC (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CB4 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C5A60 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     SHCreateSkipBindCtx @ 0x18057E908 (SHCreateSkipBindCtx.c)
 */

__int64 __fastcall CMergedFolder::_AbsPidlToAbsWrap(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        ITEMIDLIST *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  CMergedFolder *v8; // rsi
  _WORD *v9; // rcx
  const ITEMIDLIST *v10; // r12
  __int64 v11; // rcx
  int v12; // r14d
  int v13; // r13d
  ITEMIDLIST *v14; // r15
  int v15; // eax
  CControlPanelCategoryFolder *v16; // rdi
  CMergedFolder *v17; // rsi
  __int64 v18; // rbx
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_ABSOLUTE **v24; // [rsp+58h] [rbp-A8h]
  CMergedFolder *v25; // [rsp+60h] [rbp-A0h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-98h]
  int *v27; // [rsp+70h] [rbp-90h]
  BOOL v28[2]; // [rsp+78h] [rbp-88h] BYREF
  BOOL v29[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  struct _ITEMIDLIST_RELATIVE *v31[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v32[264]; // [rsp+A0h] [rbp-60h] BYREF

  v23 = a4;
  v8 = this;
  pidl2 = a3;
  *a6 = 0;
  v25 = this;
  v9 = (_WORD *)*((_QWORD *)a2 + 3);
  v27 = a6;
  v24 = a7;
  pidl = 0LL;
  v10 = (const ITEMIDLIST *)ILIsParent(v9, a3, 0);
  v12 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v8 + 11), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v12 < 0 || (v12 = SHCreateSkipBindCtx(v11, &v30), v12 < 0) )
  {
    v14 = (ITEMIDLIST *)pidl;
LABEL_31:
    CoTaskMemFree(v14);
    *v24 = 0LL;
    return (unsigned int)v12;
  }
  *(_QWORD *)v29 = v8;
  (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v8 + 8LL))(v8);
  *(_QWORD *)v28 = *(_QWORD *)a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v28 + 8LL))(*(_QWORD *)v28);
  v13 = 0;
  if ( !v10 || !v10->mkid.cb )
    *a6 = 1;
  v14 = (ITEMIDLIST *)pidl;
  do
  {
    if ( v13 < 0 )
      break;
    if ( !v10 )
      break;
    if ( !v10->mkid.cb )
      break;
    v12 = SHILCloneFirst(v10, (LPITEMIDLIST *)&pv);
    if ( v12 < 0 )
      break;
    v12 = DisplayNameOfW(*(CControlPanelCategoryFolder **)v28, (const struct _ITEMID_CHILD *)pv, 0x8001u, v32, 0x104u);
    if ( v12 >= 0 )
    {
      if ( !(unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)v10) || (v15 = 0, a5) )
        v15 = 1;
      v12 = CMergedFolder::_ForceParseDisplayName(*(CMergedFolder **)v29, pidl2, v32, v23, v15, v27, v31);
      if ( v12 >= 0 )
      {
        CMergedFolder::_AddAllOtherNameSpacesIfNeeded(v8, v31);
        v12 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)v14, v31[0], (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v12 < 0 )
        {
          v14 = (ITEMIDLIST *)pidl;
        }
        else
        {
          v16 = *(CControlPanelCategoryFolder **)v28;
          *(_QWORD *)v28 = 0LL;
          v13 = (*(__int64 (__fastcall **)(CControlPanelCategoryFolder *, LPVOID, __int64, GUID *, BOOL *))(*(_QWORD *)v16 + 40LL))(
                  v16,
                  pv,
                  v30,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  v28);
          if ( v13 >= 0 )
            SetWrapper(*(struct IShellFolder **)v28, *(struct IShellFolder2 **)v29);
          (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v16 + 16LL))(v16);
          v14 = (ITEMIDLIST *)pidl;
          if ( v13 >= 0 )
          {
            v17 = *(CMergedFolder **)v29;
            *(_QWORD *)v29 = 0LL;
            v18 = *(_QWORD *)v17;
            ID = ILFindLastID(pidl);
            v13 = (*(__int64 (__fastcall **)(CMergedFolder *, LPITEMIDLIST, __int64, GUID *, BOOL *))(v18 + 40))(
                    v17,
                    ID,
                    v30,
                    &CLSID_MergedFolder,
                    v29);
            (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v17 + 16LL))(v17);
            v8 = v25;
          }
          v10 = ILGetNext(v10);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  while ( v12 >= 0 );
  if ( *(_QWORD *)v29 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v29 + 16LL))(*(_QWORD *)v29);
  if ( *(_QWORD *)v28 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v28 + 16LL))(*(_QWORD *)v28);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  if ( v12 < 0 )
    goto LABEL_31;
  *v24 = (struct _ITEMIDLIST_ABSOLUTE *)v14;
  return (unsigned int)v12;
}
