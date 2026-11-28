/*
 * XREFs of ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E8B80
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803E9610 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetPidlFromCanonicalName(unsigned __int16 *a1, struct _ITEMID_CHILD **a2)
{
  int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h]
  __int128 v10; // [rsp+60h] [rbp-A0h]
  __int128 v11; // [rsp+70h] [rbp-90h]
  __int128 v12; // [rsp+80h] [rbp-80h]
  __int128 v13; // [rsp+90h] [rbp-70h]
  __int128 v14; // [rsp+A0h] [rbp-60h]
  __int128 v15; // [rsp+B0h] [rbp-50h]
  _BYTE v16[22]; // [rsp+C0h] [rbp-40h]
  _BYTE v17[378]; // [rsp+D6h] [rbp-2Ah] BYREF
  unsigned __int16 v18[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v19[264]; // [rsp+460h] [rbp+360h] BYREF
  unsigned __int16 v20[512]; // [rsp+670h] [rbp+570h] BYREF

  *(_OWORD *)SubKey = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  *a2 = 0LL;
  v10 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v9 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v12 = *(_OWORD *)L"ntVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v11 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v14 = *(_OWORD *)L"er\\ControlPanel\\NameSpace\\";
  v13 = *(_OWORD *)L"n\\Explorer\\ControlPanel\\NameSpace\\";
  *(_OWORD *)v16 = *(_OWORD *)L"NameSpace\\";
  *(_QWORD *)&v16[14] = *(_QWORD *)L"ce\\";
  v15 = *(_OWORD *)L"olPanel\\NameSpace\\";
  memset_0(v17, 0, 0x172uLL);
  v4 = StringCchCatW(SubKey, 260LL, a1);
  if ( v4 >= 0 )
  {
    hKey = 0LL;
    v4 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
    {
      v7 = 0;
      if ( (int)SHRegGetStringEx(hKey, 0LL, L"Module", 2u, v19, 0x104u) >= 0 )
      {
        if ( SHRegGetDWORD(hKey, 0LL, L"IconIndex", &v7) < 0 )
          v7 = 0;
        if ( (int)SHRegGetStringEx(hKey, 0LL, L"Name", 2u, v18, 0x104u) < 0 )
          v18[0] = 0;
        if ( (int)SHRegGetStringEx(hKey, 0LL, L"Info", 2u, v20, 0x200u) < 0 )
          v20[0] = 0;
        v4 = IDControlCreate(v19, -v7, v18, v20, 0, a2);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v4;
}
