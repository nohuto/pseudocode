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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]

  v2 = 0LL;
  v15[0] = 0;
  v3 = EnterSharedCrit(0LL, 1LL);
  v16 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15, v4, v5, v6);
  v7 = PtiFromThreadId(ThreadIdSender);
  v8 = v7;
  if ( !v7 || *(_QWORD *)(v7 + 488) != *(_QWORD *)(v3 + 488) )
  {
    v9 = 87;
    goto LABEL_11;
  }
  if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                           (*(_QWORD *)(v3 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v3 + 456) != 0LL),
                           (*(_QWORD *)(v7 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v7 + 456) != 0LL),
                           0LL) )
  {
    EtwTraceUIPIMsgError(*(_QWORD *)(v3 + 456), *(_QWORD *)(v8 + 456), 0LL, 0LL, 0LL);
LABEL_5:
    v9 = 5;
LABEL_11:
    UserSetLastError(v9);
    goto LABEL_12;
  }
  v10 = *(_QWORD *)(v8 + 536);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 112);
    if ( v11 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v11 + 16) + 488LL) != *(_QWORD *)(v3 + 488) )
      {
        goto LABEL_5;
      }
      v2 = *(HWND *)v11;
    }
  }
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v2;
}
