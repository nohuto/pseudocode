/*
 * XREFs of ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18043C49C
 * Callers:
 *     ?ItemType@CFileSysItemString@@UEAAPEBGXZ @ 0x1803F7970 (-ItemType@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400860 (-_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18043B2F4 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x18043BBFC (-IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::_Class(CFileSysItemString *this, int a2)
{
  __int64 v2; // rax
  int v4; // edi
  const unsigned __int16 *result; // rax
  LPOLESTR v6; // rcx
  LPWSTR ExtensionW; // rax
  __int64 v8; // rdx
  CFileSysItemString *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r9d
  const unsigned __int16 *v12; // rdi
  __int64 v13; // r8
  LPOLESTR lpszProgID; // [rsp+20h] [rbp-28h] BYREF
  IID clsid; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 73);
  if ( *(_WORD *)v2 )
  {
    clsid = GUID_NULL;
    if ( (((*(_BYTE *)(v2 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      if ( !a2 )
        return L"Directory";
    }
    if ( (unsigned int)CFileSysItemString::GetJunctionClsid(this, 1, &clsid) )
    {
      lpszProgID = 0LL;
      if ( v4 && !(unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping)
        || ProgIDFromCLSID(&clsid, &lpszProgID) < 0 )
      {
        if ( v4
          && (unsigned int)IsShellDefaultCommandExists(&clsid)
          && !(unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping) )
        {
          *((_QWORD *)this + 78) = L"Directory";
        }
        else
        {
          SHStringFromGUIDW(&clsid, (char *)this + 636, 260LL);
        }
      }
      else
      {
        StringCchCopyW((char *)this + 636, 260LL, (char *)lpszProgID);
      }
      v6 = lpszProgID;
      lpszProgID = 0LL;
      *((_DWORD *)this + 158) = 8;
      CoTaskMemFree(v6);
      goto LABEL_21;
    }
    if ( v4 )
    {
      ExtensionW = (LPWSTR)L"Directory";
    }
    else if ( (unsigned int)CFileSysItemString::GetReparsePointTag(this) == -1610612724 )
    {
      ExtensionW = (LPWSTR)L".symlink";
    }
    else
    {
      v12 = CFileSysItemString::FSName(v9, v8, v10, v11);
      ExtensionW = PathFindExtensionW(v12);
      if ( *ExtensionW )
      {
        if ( v12 == (const unsigned __int16 *)((char *)this + 636) )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( ExtensionW[v13] );
          memmove((char *)this + 636, ExtensionW, 2 * v13 + 2);
          *((_DWORD *)this + 158) = 8;
          goto LABEL_21;
        }
      }
      else
      {
        ExtensionW = L".sys";
        if ( (*(_BYTE *)(*((_QWORD *)this + 73) + 12LL) & 4) == 0 )
          ExtensionW = (LPWSTR)L".";
      }
    }
    *((_QWORD *)this + 78) = ExtensionW;
  }
  else
  {
    *((_QWORD *)this + 78) = L"Folder";
  }
LABEL_21:
  result = (const unsigned __int16 *)*((_QWORD *)this + 78);
  if ( !result )
    return (const unsigned __int16 *)((char *)this + 636);
  return result;
}
