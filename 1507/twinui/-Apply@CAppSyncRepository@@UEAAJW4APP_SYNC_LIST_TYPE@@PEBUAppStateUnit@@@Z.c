/*
 * XREFs of ?Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z @ 0x180569820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     SHRegSetFILETIME @ 0x18053BB40 (SHRegSetFILETIME.c)
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z @ 0x180569F78 (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::Apply(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int PackageKey; // ebx
  HKEY v9; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v9);
  PackageKey = CAppSyncRepository::_GetPackageKey(v5, v4, v6, &v9);
  if ( PackageKey >= 0 )
  {
    PackageKey = SHRegSetDWORDW(v9, 0LL, L"State", *(_DWORD *)(a3 + 132));
    if ( PackageKey >= 0 )
      PackageKey = SHRegSetFILETIME(v9, 0LL, (const WCHAR *)L"Modified", (BYTE *)(a3 + 136));
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v9);
  return (unsigned int)PackageKey;
}
