/*
 * XREFs of ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F6700
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043C248 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::GetResourceDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        char *a3,
        unsigned int a4,
        int *a5)
{
  __int64 v6; // r13
  int DesktopIniForItem; // esi
  const struct IDFOLDER *v10; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  CFSFolder *v12; // rdi
  __int64 v13; // rbx
  const unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  int v16; // eax
  char *v17; // r8
  struct ICachedPrivateProfile *v19; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[1184]; // [rsp+40h] [rbp-C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = a4;
  DesktopIniForItem = -2147024809;
  v10 = CFSFolder::_IsValidID(this, a2);
  v11 = v10;
  if ( v10 )
  {
    ppwsz = 0LL;
    if ( (unsigned int)IsSystemFolder(v10) )
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem((CFSFolder *)((char *)this - 88), v11, &v19);
      if ( DesktopIniForItem < 0 )
        return (unsigned int)DesktopIniForItem;
      DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const char *, const WCHAR *, _QWORD, _DWORD, LPWSTR *))(*(_QWORD *)v19 + 48LL))(
                            v19,
                            L".ShellClassInfo",
                            L"LocalizedResourceName",
                            0LL,
                            0,
                            &ppwsz);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    else
    {
      v12 = (CFSFolder *)((char *)this - 88);
      if ( (unsigned int)CFSFolder::_ShouldCheckDesktopIni(v12) )
      {
        DesktopIniForItem = CFSFolder::_GetDesktopIni(v12, &v19);
        if ( DesktopIniForItem < 0 )
          return (unsigned int)DesktopIniForItem;
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v21, v12, a2, v11);
        v13 = *(_QWORD *)v19;
        v14 = CFileSysItemString::FSName((CFileSysItemString *)v21);
        DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, LPWSTR *))(v13 + 48))(
                              v19,
                              L"LocalizedFileNames",
                              v14,
                              0LL,
                              0,
                              &ppwsz);
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      else
      {
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v21, v12, a2, v11);
        v15 = CFileSysItemString::ResourceName((CFileSysItemString *)v21);
        if ( v15 && *v15 )
          DesktopIniForItem = SHStrDupW(v15, &ppwsz);
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v21);
    }
    if ( DesktopIniForItem >= 0 && ppwsz )
    {
      v16 = PathParseIconLocationW(ppwsz);
      v17 = (char *)ppwsz;
      *a5 = -v16;
      if ( *(_WORD *)v17 == 64 )
        v17 += 2;
      DesktopIniForItem = StringCchCopyW(a3, v6, v17);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)DesktopIniForItem;
}
