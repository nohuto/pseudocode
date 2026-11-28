/*
 * XREFs of ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20
 * Callers:
 *     <none>
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetIconIndexFromPIDL @ 0x1800AF684 (SHGetIconIndexFromPIDL.c)
 *     AddToFrontIconTable @ 0x1800BBD1C (AddToFrontIconTable.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     LookupFrontIconIndex @ 0x180245270 (LookupFrontIconIndex.c)
 *     GetMountedVolumeIcon @ 0x18024F514 (GetMountedVolumeIcon.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x1803F57DC (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F786C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854 (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x180401524 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x18043A7EC (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::GetIconOf(
        struct IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  int v8; // r12d
  struct IDFOLDER *v9; // rax
  unsigned int v10; // esi
  const struct IDFOLDER *v11; // rbx
  struct CFSFolder *v12; // r15
  enum SHSTOCKICONID v13; // edi
  unsigned int v14; // r9d
  int v15; // r8d
  int MountedVolumeIcon; // eax
  int v17; // eax
  int StockImageIndex; // eax
  int CachedImageIndexW; // eax
  enum SHSTOCKICONID v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r12d
  char *v23; // rax
  int v24; // eax
  enum SHSTOCKICONID FolderIconId; // eax
  const WCHAR *v26; // rax
  bool v27; // zf
  int v28; // r15d
  int v29; // eax
  int v30; // eax
  struct _ITEMIDLIST_RELATIVE *v31; // rdi
  int v32; // r15d
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  unsigned int v35; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+38h] [rbp-C8h]
  struct IDFOLDER *v37; // [rsp+40h] [rbp-C0h]
  enum SHSTOCKICONID v38[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellFolder *v39; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[584]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+2A8h] [rbp+1A8h]
  WCHAR pszIconPath[264]; // [rsp+500h] [rbp+400h] BYREF
  unsigned __int16 v43[264]; // [rsp+710h] [rbp+610h] BYREF

  *a4 = -1;
  v36 = a2;
  v39 = this;
  v8 = -2147467259;
  v9 = CFSFolder::_IsValidID((CFSFolder *)this, a2);
  v10 = 0;
  v37 = v9;
  v11 = v9;
  if ( v9 )
  {
    v12 = (struct CFSFolder *)&this[-7];
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v40, v12, a2, v9);
    v38[0] = SIID_DOCNOASSOC;
    if ( (unsigned int)IsFileFolder(v11) )
    {
      v38[0] = CFSFolder::GetFolderIconId((LPCWCH *)v12);
      v13 = v38[0];
      if ( (unsigned int)CFSFolder::_GetMountingPointInfo(v12, v11, v43, v14) )
      {
        MountedVolumeIcon = GetMountedVolumeIcon((__int64)v43, (char *)pszIconPath, v15);
        if ( (a3 & 0x20) != 0 )
        {
          v17 = LookupBackIconIndex(pszIconPath, MountedVolumeIcon, 0);
          *a4 = v17;
          if ( v17 == -1 )
          {
            StockImageIndex = Shell_GetStockImageIndex(v13);
            *a4 = StockImageIndex;
            v10 = -2147483638;
            if ( StockImageIndex == -1 )
              v10 = 1;
          }
          goto LABEL_51;
        }
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, MountedVolumeIcon, 0);
        goto LABEL_41;
      }
      if ( !(unsigned int)IsSystemFolder(v11) && CFSFolder::_GetCSIDL(v12) == -1 )
      {
        v20 = v38[0];
LABEL_40:
        CachedImageIndexW = Shell_GetStockImageIndex(v20);
LABEL_41:
        *a4 = CachedImageIndexW;
        LOBYTE(v10) = CachedImageIndexW == -1;
LABEL_51:
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v40);
        return v10;
      }
      v21 = 4096;
    }
    else
    {
      v8 = CFileSysItemString::ClassIconFlags((CFileSysItemString *)v40, a3, a4, &v35);
      v21 = v35;
    }
    v35 = v21;
    if ( (v21 & 0x1000) == 0 )
    {
      v10 = v8;
      goto LABEL_51;
    }
    v22 = *(_DWORD *)(v41 + 4) + ((*(unsigned __int16 *)(v41 + 8) + 16 * *(unsigned __int16 *)(v41 + 10)) << 8);
    if ( v22 )
    {
      if ( ((int (__fastcall *)(struct IShellFolder *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))v39[32].lpVtbl->GetAttributesOf)(
             &v39[32],
             v36,
             pszIconPath,
             260LL) < 0 )
      {
        v23 = (char *)CFileSysItemString::FSName((CFileSysItemString *)v40);
        StringCchCopyW((char *)pszIconPath, 260LL, v23);
      }
      v24 = LookupFrontIconIndex(pszIconPath, v22, a3);
      *a4 = v24;
      if ( v24 != -1 )
        goto LABEL_51;
      if ( (a3 & 0x4020) != 0 )
      {
        if ( (((*((_BYTE *)v37 + 2) & 0x37) - 49) & 0xFB) != 0 )
        {
          if ( (v35 & 0x20000) != 0
            || (v26 = CFileSysItemString::FSName((CFileSysItemString *)v40),
                v27 = !PathIsExe_0(v26),
                FolderIconId = SIID_APPLICATION,
                v27) )
          {
            FolderIconId = SIID_DOCNOASSOC;
          }
        }
        else
        {
          FolderIconId = (unsigned int)CFSFolder::GetFolderIconId((LPCWCH *)v12);
        }
        if ( (a3 & 0x4000) != 0 || FolderIconId )
        {
          v29 = Shell_GetStockImageIndex(FolderIconId);
          *a4 = v29;
          v28 = -2147483638;
          if ( v29 == -1 )
            v28 = 1;
        }
        else
        {
          v28 = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, enum SHSTOCKICONID *))v12)(
                  v12,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  v38);
          if ( v28 >= 0 )
          {
            v28 = SHGetIconIndexFromPIDL(*(struct IShellFolder **)v38, 0LL, v36, a3, a4);
            if ( !v28 && *a4 != -1 && (v35 & 0x20000) != 0 )
              AddToFrontIconTable(pszIconPath, v22, a3, *a4);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v38 + 16LL))(*(_QWORD *)v38);
          }
        }
        v10 = v28;
        goto LABEL_51;
      }
      v30 = IsSystemFolder(v37);
      v31 = v36;
      if ( v30 && !CFSFolder::_GetFolderIconPath(v12, v36, 0, v43, SecuritySet, 0LL) )
      {
        v20 = v38[0];
        goto LABEL_40;
      }
      v32 = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, struct IShellFolder **))v12)(
              v12,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v39);
      if ( v32 >= 0 )
      {
        v32 = SHGetIconIndexFromPIDL(v39, 0LL, v31, a3, a4);
        ((void (__fastcall *)(struct IShellFolder *))v39->lpVtbl->Release)(v39);
      }
      if ( *a4 != -1 )
      {
        if ( !v32 && (v35 & 0x20000) != 0 )
          AddToFrontIconTable(pszIconPath, v22, a3, *a4);
        if ( *a4 != -1 )
          goto LABEL_51;
      }
    }
    v10 = 1;
    goto LABEL_51;
  }
  return 1LL;
}
