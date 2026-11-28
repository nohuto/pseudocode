/*
 * XREFs of ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F41E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     PathIsOneOf @ 0x18020D360 (PathIsOneOf.c)
 *     ShowSuperHidden @ 0x18020F54C (ShowSuperHidden.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x18029BC68 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18029BF6C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x1803F3E18 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x1803FBF9C (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x1804046E0 (-_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18043B2F4 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     PathIsRemovable @ 0x180501DD4 (PathIsRemovable.c)
 */

__int64 __fastcall CFSFolder::GetAttributesOf(
        CFSFolder *this,
        int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct IDFOLDER *v8; // r15
  unsigned int v9; // r14d
  const struct _ITEMIDLIST_RELATIVE *v10; // r8
  CFSFolder *v11; // rbx
  int v12; // ebx
  WCHAR v13; // ax
  __int16 v15; // bx
  CFSFolder *v16; // rbx
  int v17; // r9d
  unsigned int ReparsePointTag; // eax
  unsigned int v19; // edx
  CCLSIDInfoCache *v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // rax
  CCLSIDInfoCache *v23; // rcx
  unsigned int v24; // esi
  int v25; // r10d
  __int16 v26; // ax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v28[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v29; // [rsp+40h] [rbp-C0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v30; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[1184]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+520h] [rbp+420h] BYREF

  pv = a3;
  if ( a2 )
    v8 = CFSFolder::_IsValidID(this, *a3);
  else
    v8 = 0LL;
  v9 = 1073742149;
  if ( a2 != 1 || !v8 )
  {
    if ( (*(_BYTE *)a4 & 0x32) != 0
      && (CFSFolder::_GetVolumeInformationFlags((CFSFolder *)((char *)this - 48)) & 0x80000) == 0 )
    {
      v9 = 1073742199;
    }
    goto LABEL_127;
  }
  v10 = *a3;
  v11 = (CFSFolder *)((char *)this - 48);
  *(_QWORD *)&v29.Data1 = (char *)this - 48;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v31, (CFSFolder *)((char *)this - 48), v10, v8);
  if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v31) )
    v9 = 325;
  if ( (*a4 & 0x3020050) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(char *, _QWORD, WCHAR *, __int64))(*((_QWORD *)this + 33) + 72LL))(
            (char *)this + 264,
            *a3,
            String2,
            260LL);
    if ( v12 < 0 )
    {
LABEL_17:
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v31);
      return (unsigned int)v12;
    }
    v13 = String2[0];
    v11 = (CFSFolder *)((char *)this - 48);
  }
  else
  {
    v13 = 0;
    String2[0] = 0;
  }
  if ( !v13 )
    v9 &= ~0x40u;
  if ( (*a4 & 0x1000000) != 0 && !(unsigned int)PathFileExistsAndAttributesW(String2, v28) )
  {
    v12 = -2147467259;
    goto LABEL_17;
  }
  if ( (*a4 & 0x4000000) != 0 && (*((_WORD *)v8 + 6) & 0x800) != 0 )
    v9 |= 0x4000000u;
  if ( (*a4 & 0x2000) != 0 && (*((_WORD *)v8 + 6) & 0x4000) != 0 )
    v9 |= 0x2000u;
  if ( (*((_BYTE *)this + 488) & 0x40) != 0 )
    goto LABEL_33;
  if ( (*a4 & 0x40000) != 0 )
  {
    if ( (*((_BYTE *)v8 + 12) & 0x10) != 0 )
    {
      if ( (CFSFolder::_GetVolumeInformationFlags(v11) & 0x80000) != 0 )
        v9 |= 0x40000u;
    }
    else if ( (*((_BYTE *)v8 + 12) & 1) != 0 )
    {
      v9 |= 0x40000u;
    }
  }
  if ( (*(_BYTE *)a4 & 0x22) != 0 && (CFSFolder::_GetVolumeInformationFlags(v11) & 0x80000) == 0 )
LABEL_33:
    v9 |= 0x22u;
  if ( !CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v31) )
  {
    if ( (*a4 & 0x80000) != 0 && (*((_BYTE *)v8 + 12) & 2) != 0 )
      v9 |= 0x80000u;
    if ( (*a4 & 0x1000) != 0
      && (*((_BYTE *)v8 + 12) & 4) != 0
      && ((*((_BYTE *)v8 + 12) & 0x10) == 0 || (*((_BYTE *)v8 + 12) & 2) != 0) )
    {
      v9 |= 0x1000u;
    }
    if ( (*a4 & 0x100000) != 0 )
    {
      if ( (v15 = *((_WORD *)v8 + 6), !(unsigned int)ShowSuperHidden()) && (v15 & 6) == 6
        || (*((_BYTE *)v8 + 12) & 2) != 0 && (SHGetSetSettings(&v30, 1u, 0), (*(_BYTE *)&v30 & 1) == 0) )
      {
        v9 |= 0x100000u;
      }
    }
  }
  if ( (*a4 & 0x4000) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*((_QWORD *)this + 33) + 112LL))(
           (char *)this + 264,
           v8) )
    {
      v16 = *(CFSFolder **)&v29.Data1;
    }
    else
    {
      v16 = (CFSFolder *)((char *)this - 48);
      if ( !*((_DWORD *)this + 130) )
        *((_DWORD *)v16 + 142) = 2 - CFSFolder::_ComputeIsSlowFolder((CFSFolder *)((char *)this - 48));
      if ( *((_DWORD *)v16 + 142) != 1 )
        goto LABEL_58;
    }
    v9 |= 0x4000u;
  }
  else
  {
    v16 = *(CFSFolder **)&v29.Data1;
  }
LABEL_58:
  if ( (((*((_BYTE *)v8 + 2) & 0x37) - 49) & 0xFB) != 0 )
  {
    v17 = 0x400000;
    if ( (*a4 & 0x400000) != 0
      && ((*((_WORD *)v8 + 6) & 0x400) == 0
       || CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v31) != -1610612724) )
    {
      v9 |= v17;
    }
    if ( (*(_BYTE *)a4 & 0x10) != 0 && (CFSFolder::_GetVolumeInformationFlags(v16) & 0x80000) == 0 )
      v9 |= 0x10u;
  }
  else
  {
    v9 |= 0x30800008u;
    if ( (*(_BYTE *)a4 & 0x10) != 0
      && (CFSFolder::_GetVolumeInformationFlags(v16) & 0x80000) == 0
      && !(unsigned int)PathIsOneOf(String2, off_1806A4480, 0x11u) )
    {
      v9 |= 0x10u;
    }
    if ( (*a4 & 0x2000000) != 0 && (unsigned int)PathIsRemovable(String2) )
      v9 |= 0x2000000u;
    if ( (*a4 & 0x20000) != 0 && (unsigned int)IsPathSharedW(String2, 0LL) )
      v9 |= 0x20000u;
  }
  if ( (*a4 & 0x10000) != 0 )
  {
    if ( (CFileSysItemString::ClassFlags((CFileSysItemString *)v31) & 0x1000000) != 0
      || (*((_WORD *)v8 + 6) & 0x400) != 0
      && ((ReparsePointTag = CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v31),
           ReparsePointTag == -2147483638)
       || ReparsePointTag == -1610612733
       || ReparsePointTag == -1610612724) )
    {
      v9 |= 0x10000u;
    }
  }
  v19 = v9 & *a4;
  if ( (v19 & 0xB080013F) == 0 && (*a4 & 0xB0C50108) == 0 )
  {
    if ( !v19 && !(unsigned int)IsAppCompatModeEnabled(21LL) )
      v9 = 0;
  }
  else if ( (unsigned int)CFileSysItemString::GetJunctionClsid(v31, 3LL, &v29) )
  {
    v21 = v9 & 0xEF7FFEF7;
    v22 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v22 = *(_QWORD *)v29.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v22 && (unsigned int)IsAppCompatModeEnabled(9LL) )
      v21 &= ~0x20000000u;
    v9 = CCLSIDInfoCache::GetAttribute(v20, &v29, 0x80000000, 0xB0C50108) & 0xB0C50108 | v21;
    CCLSIDInfoCache::_GetEntry(v23, &v29, (struct _GUID *)&v30);
    if ( *((_DWORD *)&v30 + 7) )
    {
      v9 &= ~*((_DWORD *)&v30 + 7);
      *a4 &= ~*((_DWORD *)&v30 + 7);
    }
    if ( (*((_BYTE *)v8 + 12) & 0x10) == 0 && (unsigned int)IsAppCompatModeEnabled(9LL) )
      v9 &= ~0x20000000u;
    if ( (v9 & 0x30000000) == 0x20000000 && (SHGetObjectCompatFlags(0LL, &v29) & 0x10) != 0 )
      v9 |= 0x10000000u;
  }
  if ( (v9 & 0x20000000) != 0 && (*a4 & 0x80000000) != 0 )
  {
    if ( (*((_WORD *)v8 + 6) & 0x400) != 0 )
    {
      v9 |= 0x80000000;
    }
    else if ( (v9 & 0x80000000) == 0
           && CFSFolder::_Bind(
                v16,
                0LL,
                *(const struct _ITEMIDLIST_RELATIVE **)pv,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)v28) >= 0 )
    {
      v24 = 48;
      memset_0(&v30, 0, sizeof(v30));
      SHGetSetSettings(&v30, 1u, 0);
      if ( (*(_BYTE *)&v30 & 1) != 0 )
        v24 = 176;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _GUID *))(**(_QWORD **)v28 + 32LL))(
              *(_QWORD *)v28,
              0LL,
              v24,
              &v29) )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)&v29.Data1 + 24LL))(
                *(_QWORD *)&v29.Data1,
                1LL,
                &pv) )
        {
          v9 |= 0x80000000;
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v29.Data1 + 16LL))(*(_QWORD *)&v29.Data1);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v28 + 16LL))(*(_QWORD *)v28);
    }
  }
  if ( (*a4 & 0x8000) != 0 && !CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v31) )
  {
    v26 = *((_WORD *)v8 + 6);
    if ( (v26 & 2) != 0 || (v26 & 0x1600) == 0x1600 )
      v9 |= v25;
  }
  if ( (*a4 & 0x8000000) != 0
    && (((*((_BYTE *)v8 + 2) & 0x37) - 50) & 0xFB) == 0
    && (CFileSysItemString::ClassFlags((CFileSysItemString *)v31) & 0x500000) != 0 )
  {
    v9 |= 0x8000000u;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v31);
LABEL_127:
  *a4 = v9;
  return 0LL;
}
