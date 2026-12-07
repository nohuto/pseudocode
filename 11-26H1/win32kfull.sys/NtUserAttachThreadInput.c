/*
 * XREFs of NtUserAttachThreadInput
 * Callers:
 *     <none>
 * Callees:
 *     DisassociateShellFrameAppThreads2
 *     UserSetLastError
 *     zzzAttachThreadInput
 */

NTSTATUS NtUserAttachThreadInput(ULONG IdAttach, ULONG IdAttachTo, BOOL Attach)
{
  __int64 v6; // rax
  NTSTATUS v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  struct tagTHREADINFO *v12; // rdi
  __int64 v13; // rax
  ULONG v14; // ecx
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  EnterCrit(0LL, 0LL);
  v6 = PtiFromThreadId(IdAttach);
  v7 = 0;
  v8 = v6;
  if ( !v6 )
  {
    goto LABEL_13;
  }
  v9 = PtiFromThreadId(IdAttachTo);
  v12 = (struct tagTHREADINFO *)v9;
  if ( !v9 || !*(_QWORD *)(v8 + 488) || !*(_QWORD *)(v9 + 488) )
  {
    goto LABEL_13;
  }
  v13 = *(_DWORD *)(v8 + 1360) & 0x40000LL;
  if ( !Attach )
  {
    if ( !v13 )
    {
      if ( (*((_DWORD *)v12 + 340) & 0x40000) == 0 )
      {
        goto LABEL_11;
      }
      v19 = v8;
      v20 = (__int64)v12;
      goto LABEL_19;
    }
    if ( (*((_DWORD *)v12 + 340) & 0x40000) == 0 )
    {
      v19 = (__int64)v12;
      v20 = v8;
LABEL_19:
      DisassociateShellFrameAppThreads2(v20, v19, v10, v11);
      goto LABEL_11;
    }
LABEL_13:
    v14 = 87;
    goto LABEL_14;
  }
  if ( v13 || (*((_DWORD *)v12 + 340) & 0x40000) != 0 )
  {
    v14 = 5;
LABEL_14:
    UserSetLastError(v14);
    goto LABEL_15;
  }
LABEL_11:
  v15 = zzzAttachThreadInput((struct tagTHREADINFO *)v8, v12, Attach);
  if ( v15 < 0 )
  {
    v14 = RtlNtStatusToDosError(v15);
    goto LABEL_14;
  }
  v7 = STATUS_WAIT_1;
LABEL_15:
  UserSessionSwitchLeaveCrit(v17, v16);
  return v7;
}
