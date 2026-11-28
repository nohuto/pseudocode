/*
 * XREFs of ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004EFD0
 * Callers:
 *     UnlockReturn @ 0x14004EF30 (UnlockReturn.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400966AC (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x14003C3C0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004F0CC (-ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14004F140 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CleanupUnlock(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)((char *)a1 + 52) = 0LL;
  *((_DWORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 12) = 0;
  CSession::ResetAutoLock(*((_QWORD *)a1 + 2), 4LL, 0xFFFFFFFFLL);
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 296LL) = -1;
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 5);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *((_QWORD *)a1 + 5) = 0LL;
  }
  ReleaseUIContext(a1);
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 0);
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 1);
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)a1);
}
