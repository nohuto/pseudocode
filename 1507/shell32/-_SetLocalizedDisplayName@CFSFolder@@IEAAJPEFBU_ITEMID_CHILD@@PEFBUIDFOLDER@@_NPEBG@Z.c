/*
 * XREFs of ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0
 * Callers:
 *     ?RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803F9100 (-RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1803F9670 (-SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1803F9B50 (-SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::_SetLocalizedDisplayName(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *pidl,
        const struct IDFOLDER *a3,
        char a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v5; // r14
  int DesktopIniForItem; // esi
  __int64 v11; // rbx
  const unsigned __int16 *v12; // rdi
  LPCVOID dwItem1[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[592]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v16; // [rsp+290h] [rbp+190h]

  v5 = a5;
  DesktopIniForItem = -2147024809;
  if ( a3 )
  {
    DesktopIniForItem = -2147467259;
    if ( !a5 || !*a5 )
      v5 = 0LL;
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, this, pidl, a3);
    if ( !a4 && (!v16 || (v16[1] < 7u || !v16[18]) && !v16[9]) )
      goto LABEL_22;
    if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      if ( a4 && (int)CFSFolder::_GetDesktopIni(this, (struct ICachedPrivateProfile **)dwItem1) >= 0 )
      {
        v11 = *(_QWORD *)dwItem1[0];
        v12 = CFileSysItemString::FSName((CFileSysItemString *)v15);
        if ( (*(int (__fastcall **)(LPCVOID, const wchar_t *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(v11 + 80))(
               dwItem1[0],
               L"LocalizedFileNames",
               v12,
               0LL,
               v5) >= 0 )
          DesktopIniForItem = 0;
        goto LABEL_18;
      }
    }
    else
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem(this, a3, (struct ICachedPrivateProfile **)dwItem1);
      if ( DesktopIniForItem >= 0 )
      {
        DesktopIniForItem = (*(__int64 (__fastcall **)(LPCVOID, const char *, const WCHAR *, _QWORD, const unsigned __int16 *))(*(_QWORD *)dwItem1[0] + 80LL))(
                              dwItem1[0],
                              L".ShellClassInfo",
                              L"LocalizedResourceName",
                              0LL,
                              v5);
        if ( DesktopIniForItem >= 0 )
          SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
LABEL_18:
        (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
        if ( DesktopIniForItem >= 0
          && a4
          && (int)CFSFolder::_CombineWithFolderIDList(
                    this,
                    (LPCITEMIDLIST)pidl,
                    (struct _ITEMIDLIST_ABSOLUTE **)dwItem1) >= 0 )
        {
          SHChangeNotify(0x2000, 0x1000u, dwItem1[0], 0LL);
          CoTaskMemFree((LPVOID)dwItem1[0]);
        }
      }
    }
LABEL_22:
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
  }
  return (unsigned int)DesktopIniForItem;
}
