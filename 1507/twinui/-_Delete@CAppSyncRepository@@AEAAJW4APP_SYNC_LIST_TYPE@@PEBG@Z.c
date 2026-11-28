/*
 * XREFs of ?_Delete@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z @ 0x180569C88
 * Callers:
 *     ?Delete@CAppSyncRepository@@UEAAJPEBU_GUID@@@Z @ 0x180569970 (-Delete@CAppSyncRepository@@UEAAJPEBU_GUID@@@Z.c)
 *     ?Delete@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z @ 0x1805699C0 (-Delete@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C (-_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::_Delete(HKEY a1, __int64 a2, const WCHAR *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  LSTATUS RootKey; // ebx
  HKEY hkey; // [rsp+30h] [rbp+8h] BYREF

  hkey = a1;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hkey);
  RootKey = CAppSyncRepository::_GetRootKey(v5, v4, &hkey);
  if ( RootKey >= 0 )
    RootKey = SHDeleteKeyW(hkey, a3);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
  return (unsigned int)RootKey;
}
