/*
 * XREFs of ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160
 * Callers:
 *     <none>
 * Callees:
 *     CalculateHashKey @ 0x18000E44C (CalculateHashKey.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180402310 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18040466C (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x180404DA4 (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?DateModifiedDifference@?A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z @ 0x18043AA7C (-DateModifiedDifference@-A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z.c)
 *     ?GetFileID@CFileSysItemString@@QEBAJPEA_K@Z @ 0x18043AC58 (-GetFileID@CFileSysItemString@@QEBAJPEA_K@Z.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x18043BFF0 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetThumbnailCacheId(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  unsigned __int64 v7; // r14
  CFSFolder *v8; // rcx
  int v9; // r12d
  __int64 v10; // rsi
  int VolumeIdHelper; // eax
  CMountPoint *v12; // rdi
  unsigned int v13; // r8d
  unsigned __int8 *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  int PathDriveType; // eax
  unsigned int v18; // r9d
  LPWSTR ExtensionW; // rax
  unsigned __int8 *v20; // rdx
  int v21; // eax
  int v22; // ebx
  bool v23; // zf
  unsigned int v24; // ebx
  unsigned int v25; // r8d
  unsigned __int8 *v26; // rdx
  unsigned __int64 v27; // rbx
  unsigned __int8 *v29; // rbx
  _anonymous_namespace_ *v30; // rax
  const struct IDFOLDEREX_V4 *v31; // rdx
  unsigned int v32; // eax
  CMountPoint *v34; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v35; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v36; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v37[1184]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v38[56]; // [rsp+500h] [rbp+400h] BYREF
  WCHAR pszPath[264]; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int16 v40[264]; // [rsp+780h] [rbp+680h] BYREF

  v35 = a2;
  v6 = -2147467259;
  v7 = 0x95E729BA2C37FD21uLL;
  if ( !(unsigned int)CFSFolder::_IsReal(a1, a3) )
    return (unsigned int)v6;
  v34 = 0LL;
  v9 = 0;
  v10 = -1LL;
  if ( (int)CFSFolder::_GetMountPoint(v8, &v34) < 0 )
  {
    v6 = 0;
    v9 = 1;
    goto LABEL_13;
  }
  VolumeIdHelper = CFSFolder::_GetVolumeIdHelper(a1, &v36);
  v12 = v34;
  v6 = VolumeIdHelper;
  if ( VolumeIdHelper < 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CMountPoint *, CMountPoint **))(*(_QWORD *)v34 + 152LL))(v34, &v34);
    if ( v6 < 0 )
      goto LABEL_11;
    v7 = CalculateHashKey(0x95E729BA2C37FD21uLL, (unsigned __int8 *)&v34, 4u);
    v6 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)v12 + 120LL))(v12, v38, 50LL);
    if ( v6 < 0 )
      goto LABEL_11;
    v15 = -1LL;
    do
      ++v15;
    while ( v38[v15] );
    v13 = 2 * v15;
    v14 = (unsigned __int8 *)v38;
  }
  else
  {
    v13 = 16;
    v14 = (unsigned __int8 *)&v36;
  }
  v7 = CalculateHashKey(v7, v14, v13);
LABEL_11:
  CMountPoint::Release(v12);
LABEL_13:
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
           (char *)a1 + 312,
           v35,
           pszPath,
           260LL);
    if ( v6 >= 0 )
    {
      CFileSysItemString::CFileSysItemString((CFileSysItemString *)v37, a1, v35, a3);
      if ( (int)CFileSysItemString::GetFileID((CFileSysItemString *)v37, (unsigned __int64 *)&v34) < 0 )
      {
        if ( v9 )
        {
          v29 = (unsigned __int8 *)pszPath;
          LCMapStringW(0x7Fu, 0x200u, pszPath, -1, pszPath, 260);
        }
        else
        {
          v29 = (unsigned __int8 *)PathSkipRootW(pszPath);
        }
        do
          ++v10;
        while ( *(_WORD *)&v29[2 * v10] );
        v16 = CalculateHashKey(v7, v29, 2 * (int)v10);
      }
      else
      {
        v16 = CalculateHashKey(v7, (unsigned __int8 *)&v34, 8u);
        PathDriveType = CFSFolder::_GetPathDriveType(a1, (char *)pszPath);
        if ( PathDriveType == 2 || PathDriveType == 5 )
        {
          v40[0] = 0;
          CFileSysItemString::MayCopyFSName((CFileSysItemString *)v37, 1, v40, v18);
          do
            ++v10;
          while ( v40[v10] );
          v20 = (unsigned __int8 *)v40;
        }
        else
        {
          ExtensionW = PathFindExtensionW(pszPath);
          if ( *ExtensionW == 48 )
            goto LABEL_22;
          do
            ++v10;
          while ( ExtensionW[v10] );
          v20 = (unsigned __int8 *)ExtensionW;
        }
        v16 = CalculateHashKey(v16, v20, 2 * (int)v10);
      }
LABEL_22:
      v21 = *((unsigned __int16 *)a3 + 5);
      v22 = *((unsigned __int16 *)a3 + 4) << 16;
      v23 = v21 + v22 == 0;
      v24 = v21 + v22;
      LODWORD(v34) = v24;
      if ( v23 )
      {
        LODWORD(v34) = *((_DWORD *)a3 + 1);
      }
      else
      {
        v30 = (_anonymous_namespace_ *)ILFindHiddenIDOn((const ITEMIDLIST *)v35, -1091633148, 0);
        v32 = `anonymous namespace'::DateModifiedDifference(v30, v31);
        if ( v32 )
        {
          v35 = (struct _ITEMIDLIST_RELATIVE *)__PAIR64__(v32, v24);
          v26 = (unsigned __int8 *)&v35;
          v25 = 8;
          goto LABEL_25;
        }
      }
      v25 = 4;
      v26 = (unsigned __int8 *)&v34;
LABEL_25:
      v27 = CalculateHashKey(v16, v26, v25);
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v37);
      a4->hVal.QuadPart = v27;
      v6 = 0;
      a4->vt = 21;
    }
  }
  return (unsigned int)v6;
}
