/*
 * XREFs of ?Peek@CAppSyncRepository@@UEAAJPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569DEC (-_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEA.c)
 *     ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C (-_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::Peek(
        CAppSyncRepository *this,
        struct AppStateUnit *a2,
        enum APP_SYNC_DEH_OPERATION *a3,
        struct _GUID *a4)
{
  __int64 v7; // rcx
  signed int RootKey; // ebx
  LSTATUS v9; // eax
  CAppSyncRepository *v10; // rcx
  unsigned int v11; // r8d
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  RootKey = CAppSyncRepository::_GetRootKey(v7, 2LL, &hKey);
  if ( RootKey >= 0 )
  {
    cSubKeys = 0;
    v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    RootKey = v9;
    if ( v9 > 0 )
      RootKey = (unsigned __int16)v9 | 0x80070000;
    if ( RootKey >= 0 )
    {
      if ( cSubKeys )
        RootKey = CAppSyncRepository::_GetAt(v10, hKey, v11, a2, a3, a4);
      else
        RootKey = -2147023728;
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return (unsigned int)RootKey;
}
