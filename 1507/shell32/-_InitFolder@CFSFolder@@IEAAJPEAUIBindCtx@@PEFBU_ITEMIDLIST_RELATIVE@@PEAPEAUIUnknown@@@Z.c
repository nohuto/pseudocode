/*
 * XREFs of ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804040E8 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18040480C (-_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x18043AC38 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     IUnknown_SetFolderEnumMode @ 0x180515E64 (IUnknown_SetFolderEnumMode.c)
 */

__int64 __fastcall CFSFolder::_InitFolder(char **this, IBindCtx *SecuritySet, LPCITEMIDLIST pidl, struct IUnknown **a4)
{
  struct IUnknown **v5; // r15
  int v7; // esi
  int v8; // eax
  int TargetIDList; // eax
  CFSFolder *v10; // rcx
  void *v11; // r12
  char *v12; // rax
  char *v13; // r8
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v15; // rcx
  const struct IDFOLDER *v16; // rax
  int v17; // r15d
  int v18; // eax
  struct IUnknown *v19; // r8
  int BindCtx; // eax
  const struct _ITEMIDLIST_RELATIVE *v21; // rax
  enum FOLDER_ENUM_MODE EnumMode; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v29; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[520]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v31[260]; // [rsp+260h] [rbp+160h] BYREF
  int v32; // [rsp+468h] [rbp+368h]
  int v33; // [rsp+46Ch] [rbp+36Ch]

  v5 = a4;
  v7 = CFSFolder::_CombineWithFolderIDList((CFSFolder *)this, pidl, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( v7 < 0 )
    goto LABEL_52;
  if ( ((v8 = *((_DWORD *)this + 134), (v8 & 0x100) != 0) || (v8 & 0x20) != 0)
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v5)->lpVtbl->QueryInterface)(
         *v5,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v28) >= 0 )
  {
    v29 = 0LL;
    memset_0(v30, 0, 0x418uLL);
    TargetIDList = CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&v27);
    v11 = pv;
    v7 = TargetIDList;
    if ( TargetIDList < 0 )
    {
      v12 = &this[63][-*(_QWORD *)&GUID_NULL.Data1];
      if ( !v12 )
        v12 = &this[64][-*(_QWORD *)GUID_NULL.Data4];
      if ( !v12 && !this[55] )
        v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, &v29);
    }
    else
    {
      if ( this[77] )
      {
        v7 = CFSFolder::_ILCloneNoDelegate(
               v10,
               (const struct _ITEMIDLIST_RELATIVE *)pidl,
               (struct _ITEMIDLIST_RELATIVE **)&pv);
        if ( v7 >= 0 )
        {
          v7 = SHILCombine((const ITEMIDLIST *)v27, (const ITEMIDLIST *)pv, &v29);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        v7 = SHILCombine((const ITEMIDLIST *)v27, pidl, &v29);
      }
      CoTaskMemFree(v27);
    }
    if ( v7 >= 0 )
    {
      v7 = (*((__int64 (__fastcall **)(char *, LPCITEMIDLIST, _BYTE *, __int64))this[39] + 9))(
             (char *)this + 312,
             pidl,
             v30,
             260LL);
      if ( v7 >= 0 )
      {
        v13 = this[57];
        if ( v13 )
          StringCchCopyW((char *)v31, 260LL, v13);
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
        v16 = CFSFolder::_IsValidID(v15, ID);
        if ( v16 )
          v32 = *((unsigned __int16 *)v16 + 6);
        else
          v32 = 0;
        v33 = -1;
        v17 = 0;
        if ( this[80] )
        {
          if ( SecuritySet )
            BindCtx = ((__int64 (__fastcall *)(IBindCtx *, GUID *, LPVOID *))SecuritySet->lpVtbl->QueryInterface)(
                        SecuritySet,
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &pv);
          else
            BindCtx = CreateBindCtx(0, (LPBC *)&pv);
        }
        else
        {
          v18 = ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl);
          v19 = (struct IUnknown *)(this + 6);
          if ( !v18 )
            v19 = 0LL;
          BindCtx = BindCtx_RegisterObjectParam(SecuritySet, L"ParentFolder", v19, (LPBC *)&pv);
          v17 = 1;
        }
        v7 = BindCtx;
        if ( BindCtx >= 0 )
        {
          if ( ((_BYTE)this[67] & 0x20) != 0 )
            v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Enable Extended DAV Features", 0LL);
          if ( v7 >= 0 )
          {
            if ( *((_BYTE *)this + 540) )
              v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Folder is in an aliased location", 0LL);
            if ( v7 >= 0 )
            {
              if ( *((_BYTE *)this + 541) )
                v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Allow Child Alias Registration", 0LL);
              if ( v7 >= 0 )
                v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v28 + 48LL))(
                       v28,
                       pv,
                       v11,
                       &v29);
            }
          }
          if ( v17 )
            (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)pv + 96LL))(pv, L"ParentFolder");
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        v5 = a4;
      }
      CoTaskMemFree(v29);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  else
  {
    v11 = pv;
    v7 = IUnknown_SetIDList(*v5, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( v7 == -2147467263 )
      v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v21 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)&v29, (struct CFSFolder *)this, v21, 0LL);
    EnumMode = CFileSysItemString::GetEnumMode((CFileSysItemString *)&v29);
    IUnknown_SetFolderEnumMode(*v5, (unsigned int)EnumMode);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)&v29);
  }
  CoTaskMemFree(v11);
  if ( v7 < 0 )
  {
LABEL_52:
    ((void (__fastcall *)(struct IUnknown *))(*v5)->lpVtbl->Release)(*v5);
    *v5 = 0LL;
  }
  return (unsigned int)v7;
}
