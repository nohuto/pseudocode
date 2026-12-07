/*
 * XREFs of TppCallbackCheckThreadBeforeCallback
 * Callers:
 *     TppCleanupGroupMemberDestroy
 * Callees:
 *     <none>
 */

void __fastcall TppCallbackCheckThreadBeforeCallback(__int64 a1)
{
  __int64 v1; // rax
  int v2; // r8d
  int v3; // r9d
  int v4; // r10d
  struct _TEB *v5; // rdx
  int v6; // r9d

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 128);
    *(_GUID *)(a1 + 232) = NtCurrentTeb()->ActivityId;
    if ( v1 )
    {
      if ( (*(_BYTE *)(v1 + 436) & 1) == 0 )
      {
        v2 = *(_DWORD *)(a1 + 104);
        *(_DWORD *)(a1 + 104) = v2 | 8;
        if ( NtCurrentTeb()->IsImpersonating )
        {
          v3 = 12;
          v4 = 28;
          *(_DWORD *)(a1 + 104) = v2 | 0xC;
        }
        else
        {
          v3 = 8;
          v4 = 24;
        }
        v5 = NtCurrentTeb();
        if ( (((unsigned __int64)v5->CurrentTransactionHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
          || v5->TxnScopeEnterCallback
          || v5->TxnScopeExitCallback
          || v5->TxnScopeContext
          || v5->TxFsContext != 65534 )
        {
          v3 = v4;
          *(_DWORD *)(a1 + 104) = v2 | v4;
        }
        v6 = v2 | v3;
        if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
        {
          v6 |= 0x20u;
          *(_DWORD *)(a1 + 104) = v6;
        }
        if ( NtCurrentTeb()->PreferredLanguages )
        {
          v6 |= 0x40u;
          *(_DWORD *)(a1 + 104) = v6;
        }
        if ( NtCurrentTeb()->SavedPriorityState )
        {
          *(_DWORD *)(a1 + 104) = v6 | 0x80;
        }
      }
    }
  }
}
