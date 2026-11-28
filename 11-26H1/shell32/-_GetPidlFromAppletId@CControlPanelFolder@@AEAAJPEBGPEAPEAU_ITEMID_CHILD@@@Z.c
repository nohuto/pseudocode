/*
 * XREFs of ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA640
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803E9610 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801CA564 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803DDBA0 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x1803EA0C0 (-_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803EA1A4 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803EB2F8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 */

void __fastcall __noreturn CControlPanelFolder::_GetPidlFromAppletId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  CControlPanelFolder *v6; // rcx
  char MatchingAppletId; // bl
  CControlPanelFolder *v8; // rcx
  char v9; // bl
  PWSTR v10; // rax
  struct CPLMODULE *CPLModule; // rsi
  int i; // ebx
  struct _DSA *v13; // rcx
  PVOID ItemPtr; // rax
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr2[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStart[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  *a3 = 0LL;
  ppszCanonicalName = 0LL;
  if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)&PKEY_Software_AppId, &ppszCanonicalName) >= 0 )
  {
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
                ppszCanonicalName) >= 0 )
    {
      if ( (hKey = 0LL, !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey))
        && (MatchingAppletId = CControlPanelFolder::_FindMatchingAppletId(v6, hKey, a2, pszStart),
            RegCloseKey(hKey),
            MatchingAppletId)
        || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, &hKey)
        && (v9 = CControlPanelFolder::_FindMatchingAppletId(v8, hKey, a2, pszStart), RegCloseKey(hKey), v9)
        || (int)CControlPanelFolder::_GetAppletPathForTemporaryAppId(v8, a2, pszStart) >= 0 )
      {
        v10 = StrChrW(pszStart, 0x2Cu);
        if ( v10 )
          *v10 = 0;
        if ( (unsigned int)SHExpandEnvironmentStringsW(pszStart, v21, 260LL) )
        {
          if ( CControlPanelFolder::_IsRegisteredCPLApplet(this, v21) )
          {
            CPLModule = CPL_LoadCPLModule(v21, 0);
            if ( CPLModule )
            {
              for ( i = 0; ; ++i )
              {
                v13 = (struct _DSA *)*((_QWORD *)CPLModule + 70);
                if ( i >= *(_DWORD *)v13 )
                  break;
                ItemPtr = DSA_GetItemPtr(v13, i);
                if ( ItemPtr
                  && (int)IDControlCreate(
                            (const unsigned __int16 *)CPLModule + 16,
                            -*((_DWORD *)ItemPtr + 12),
                            *(const unsigned __int16 **)ItemPtr,
                            *((const unsigned __int16 **)ItemPtr + 1),
                            0,
                            a3) >= 0 )
                {
                  if ( (int)GetStringProperty(
                              (struct IShellFolder2 *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                              *a3,
                              (const struct _tagpropertykey *)&PKEY_Software_AppId,
                              pszStr2,
                              0x27u) >= 0
                    && !StrCmpICW(a2, pszStr2) )
                  {
                    break;
                  }
                  ILFree((LPITEMIDLIST)*a3);
                }
              }
              CPL_ReleaseModuleReference(CPLModule);
            }
          }
        }
      }
    }
    CoTaskMemFree(ppszCanonicalName);
  }
}
