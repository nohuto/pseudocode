/*
 * XREFs of CSyncIntegrationManager_CreateInstance @ 0x18002C360
 * Callers:
 *     _lambda_acceda5bcaf4fb6e0acf8085fcd58448_::operator() @ 0x1801EABD4 (_lambda_acceda5bcaf4fb6e0acf8085fcd58448_--operator().c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058B2F0 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18058C7F0 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18058A64C (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter(&Parameter);
  v5 = -2147020579;
  if ( !byte_18072AEE4 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180727AC8;
    if ( !qword_180727AC8 )
    {
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>();
      if ( v5 < 0 )
        goto LABEL_4;
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180727AC8;
    }
    v5 = (**v6)(v6, a2, a3);
  }
LABEL_4:
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v5;
}
