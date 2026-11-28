/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802C4F40
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C10F0 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802C4EE8 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1802C6700 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1802C6BD8 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C6BF8 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802C7260 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  CMergedFolder *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  unsigned __int16 v10; // di
  int v11; // r9d
  int v12; // ecx
  unsigned __int16 v13; // ax
  int v14; // ebx
  int v15; // eax
  CMergedFolder *v16; // rcx
  ITEMIDLIST *v17; // r12
  IShellFolder *v18; // r15
  ITEMIDLIST *v19; // r14
  CMergedFolder *v20; // rcx
  __int64 v21; // r8
  int v22; // ebx
  __int64 v23; // r8
  int v24; // ecx
  int v25; // ecx
  CMergedFolder *v26; // rcx
  CMergedFolder *v27; // rcx
  __int64 v28; // r8
  int v29; // ebx
  __int64 v30; // r8
  int v31; // ecx
  struct CMergedFldrNamespace *v32; // r13
  int v33; // ecx
  unsigned __int16 v34; // ax
  int v35; // eax
  bool v36; // sf
  BOOL v38[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v39; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v40; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v41; // [rsp+58h] [rbp-A8h]
  struct _ITEMID_CHILD *Buf1; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h]
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psf; // [rsp+78h] [rbp-88h] BYREF
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v43 = a2;
  v41 = a4;
  v10 = -1;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v11) < 0
    || ((v12 = StrCmpIW(psz1, psz2), v12 >= 0) ? (v13 = v12 > 0) : (v13 = -1), (v14 = v13) == 0) )
  {
    v14 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &psf, &Buf1, &v40, 0);
    if ( v14 >= 0 )
    {
      v15 = CMergedFolder::_NamespaceForItem(
              this,
              a4,
              0x1000u,
              0x1000u,
              (struct IShellFolder **)v38,
              (struct _ITEMID_CHILD **)&pv,
              &v39,
              0);
      v17 = (ITEMIDLIST *)Buf1;
      v14 = v15;
      if ( v15 < 0 )
      {
LABEL_51:
        CoTaskMemFree(v17);
        return (unsigned int)v14;
      }
      v18 = psf;
      v19 = (ITEMIDLIST *)pv;
      if ( psf == *(IShellFolder **)v38 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v16, a3) && !(unsigned int)CMergedFolder::_IsSimple(v20, v41) )
        {
          v22 = SHGetAttributesWithBindCtx(v18, v17, v21, 0x20000000) != 0;
          v24 = SHGetAttributesWithBindCtx(*(IShellFolder **)v38, v19, v23, 0x20000000) != 0;
          if ( (*((_BYTE *)v40 + 32) & 8) != 0 )
            v22 = -v22;
          if ( (*((_BYTE *)v39 + 32) & 8) != 0 )
            v24 = -v24;
          v25 = v24 - v22;
          if ( v25 >= 0 )
            v10 = v25 > 0;
          v14 = v10;
        }
        if ( !v14 )
          v14 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v18->lpVtbl->CompareIDs)(
                  v18,
                  v43,
                  v17,
                  v19);
        goto LABEL_50;
      }
      v26 = (CMergedFolder *)*((unsigned int *)v40 + 8);
      if ( ((*((_BYTE *)v39 + 32) ^ *((_BYTE *)v40 + 32)) & 1) != 0 )
      {
        v14 = (unsigned __int16)(((unsigned __int8)v26 & 1) != 0 ? 1 : -1);
LABEL_50:
        CoTaskMemFree(v19);
        goto LABEL_51;
      }
      if ( (unsigned int)CMergedFolder::_IsSimple(v26, a3) || (unsigned int)CMergedFolder::_IsSimple(v27, v41) )
      {
        v32 = v39;
        v14 = 0;
      }
      else
      {
        v29 = SHGetAttributesWithBindCtx(v18, v17, v28, 0x20000000) != 0;
        v31 = SHGetAttributesWithBindCtx(*(IShellFolder **)v38, v19, v30, 0x20000000) != 0;
        if ( (*((_BYTE *)v40 + 32) & 8) != 0 )
          v29 = -v29;
        v32 = v39;
        if ( (*((_BYTE *)v39 + 32) & 8) != 0 )
          v31 = -v31;
        v33 = v31 - v29;
        if ( v33 >= 0 )
          v34 = v33 > 0;
        else
          v34 = -1;
        v14 = v34;
      }
      if ( v14
        || DisplayNameOfW((CControlPanelCategoryFolder *)v18, (const struct _ITEMID_CHILD *)v17, 1u, psz2, 0x104u) < 0
        || DisplayNameOfW(*(CControlPanelCategoryFolder **)v38, (const struct _ITEMID_CHILD *)v19, 1u, psz1, 0x104u) < 0 )
      {
        goto LABEL_50;
      }
      v35 = StrCmpW(psz2, psz1);
      v36 = v35 < 0;
      if ( !v35 )
      {
        if ( DisplayNameOfW(
               (CControlPanelCategoryFolder *)v18,
               (const struct _ITEMID_CHILD *)v17,
               0x8001u,
               psz2,
               0x104u) < 0
          || DisplayNameOfW(
               *(CControlPanelCategoryFolder **)v38,
               (const struct _ITEMID_CHILD *)v19,
               0x8001u,
               psz1,
               0x104u) < 0 )
        {
          goto LABEL_48;
        }
        v35 = lstrcmpW(psz2, psz1);
        v36 = v35 < 0;
        if ( !v35 )
        {
          if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v40, v32) )
            goto LABEL_48;
          v35 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v17,
                  (const struct _ITEMID_CHILD *)v19);
          v36 = v35 < 0;
        }
      }
      if ( v36 )
      {
LABEL_49:
        v14 = v10;
        goto LABEL_50;
      }
      if ( v35 > 0 )
      {
        v10 = 1;
        goto LABEL_49;
      }
LABEL_48:
      v10 = 0;
      goto LABEL_49;
    }
  }
  return (unsigned int)v14;
}
