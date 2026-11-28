/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1802EBF20
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1802EC1F0 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18024D168 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180390A00 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, __int64 a3, __int64 a4)
{
  void *v4; // rbx
  unsigned int v6; // edi
  void **v7; // r8
  int PackageSidFromProcess; // eax
  int v9; // eax
  __int128 *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h]
  __int64 v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  _QWORD v17[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v18; // [rsp+70h] [rbp+27h] BYREF
  __int128 v19; // [rsp+80h] [rbp+37h]
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v21; // [rsp+C0h] [rbp+77h] BYREF

  v17[0] = 1LL;
  v17[1] = 7LL;
  v17[3] = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v17[2] = a3;
  v6 = 0;
  v13 = 2LL;
  v14 = 7LL;
  v16 = 0LL;
  v15 = a4;
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 == 3 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v21, v7);
    v4 = v21;
    v6 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    LODWORD(v18) = 5;
    DWORD2(v18) = 12;
    *(_QWORD *)&v19 = v21;
  }
  v21 = 0LL;
  v9 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &v21);
  if ( v9 )
  {
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    else
      v6 = v9;
  }
  else
  {
    v10 = &v18;
    if ( a2 != 3 )
      v10 = 0LL;
    v11 = ((__int64 (__fastcall *)(void *, void *, _QWORD *, __int64 *, __int128 *, _DWORD, __int64, __int64, __int64, __int64))VaultRemoveItem)(
            v21,
            &Vault_Schema_WebPassword,
            v17,
            &v13,
            v10,
            0,
            v13,
            v14,
            v15,
            v16);
    if ( v11 )
    {
      if ( v11 > 0 )
        v6 = (unsigned __int16)v11 | 0x80070000;
      else
        v6 = v11;
    }
    VaultCloseVault(&v21);
  }
LABEL_15:
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
