/*
 * XREFs of NtUserGetSendMessageReceiver
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     UserSetLastError
 */

HWND NtUserGetSendMessageReceiver(ULONG ThreadIdSender)
{
  HWND v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v2 = 0LL;
  v13[0] = 0;
  v3 = EnterSharedCrit(0LL, 1LL);
  v14 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v13, v4);
  v5 = PtiFromThreadId(ThreadIdSender);
  v6 = v5;
  if ( !v5 || *(_QWORD *)(v5 + 488) != *(_QWORD *)(v3 + 488) )
  {
    v7 = 87;
    goto LABEL_11;
  }
  if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                           (*(_QWORD *)(v3 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v3 + 456) != 0LL),
                           (*(_QWORD *)(v5 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v5 + 456) != 0LL),
                           0LL) )
  {
    EtwTraceUIPIMsgError(*(_QWORD *)(v3 + 456), *(_QWORD *)(v6 + 456), 0LL, 0LL, 0LL);
LABEL_5:
    v7 = 5;
LABEL_11:
    UserSetLastError(v7);
    goto LABEL_12;
  }
  v8 = *(_QWORD *)(v6 + 536);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 112);
    if ( v9 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 16) + 488LL) != *(_QWORD *)(v3 + 488) )
      {
        goto LABEL_5;
      }
      v2 = *(HWND *)v9;
    }
  }
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v2;
}
