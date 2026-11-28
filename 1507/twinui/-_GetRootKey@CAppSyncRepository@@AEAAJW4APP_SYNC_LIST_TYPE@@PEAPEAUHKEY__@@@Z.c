/*
 * XREFs of ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C
 * Callers:
 *     ?GetList@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUAppStateUnit@@PEAI@Z @ 0x1805699D0 (-GetList@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUAppStateUnit@@PEAI@Z.c)
 *     ?Peek@CAppSyncRepository@@UEAAJPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569B10 (-Peek@CAppSyncRepository@@UEAAJPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z.c)
 *     ?_Delete@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z @ 0x180569C88 (-_Delete@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801E3F38 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?CreateMediumILSecurityAttributes@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1805698A0 (-CreateMediumILSecurityAttributes@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z @ 0x18056A208 (-_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z.c)
 */

__int64 __fastcall CAppSyncRepository::_GetRootKey(__int64 a1, __int64 a2, HKEY *a3)
{
  signed int RootKeyName; // edi
  int MediumILSecurityAttributes; // eax
  _SECURITY_ATTRIBUTES *lpSecurityAttributes; // rbx
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR SubKey[128]; // [rsp+60h] [rbp-118h] BYREF

  RootKeyName = CAppSyncRepository::_GetRootKeyName(a1, a2, SubKey);
  if ( RootKeyName >= 0 )
  {
    phkResult[0] = 0LL;
    MediumILSecurityAttributes = CreateMediumILSecurityAttributes((struct _SECURITY_ATTRIBUTES **)phkResult);
    lpSecurityAttributes = (_SECURITY_ATTRIBUTES *)phkResult[0];
    RootKeyName = MediumILSecurityAttributes;
    if ( MediumILSecurityAttributes >= 0 )
    {
      v7 = RegOpenCurrentUser(0x2001Fu, phkResult);
      RootKeyName = v7;
      if ( v7 > 0 )
        RootKeyName = (unsigned __int16)v7 | 0x80070000;
      if ( RootKeyName >= 0 )
      {
        Key = RegCreateKeyExW(phkResult[0], SubKey, 0, 0LL, 0, 0x20019u, lpSecurityAttributes, a3, 0LL);
        RootKeyName = Key;
        if ( Key > 0 )
          RootKeyName = (unsigned __int16)Key | 0x80070000;
        RegCloseKey(phkResult[0]);
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(lpSecurityAttributes);
  }
  return (unsigned int)RootKeyName;
}
