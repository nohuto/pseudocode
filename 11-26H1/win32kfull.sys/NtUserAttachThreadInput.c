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
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rax
  ULONG v12; // ecx
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  EnterCrit(0LL, 0LL);
  v6 = PtiFromThreadId(IdAttach);
  v7 = 0;
  v8 = v6;
  if ( !v6 )
  {
    goto LABEL_13;
  }
  v9 = PtiFromThreadId(IdAttachTo);
  v10 = (struct tagTHREADINFO *)v9;
  if ( !v9 || !*(_QWORD *)(v8 + 488) || !*(_QWORD *)(v9 + 488) )
  {
    goto LABEL_13;
  }
  v11 = *(_DWORD *)(v8 + 1360) & 0x40000LL;
  if ( !Attach )
  {
    if ( !v11 )
    {
      if ( (*((_DWORD *)v10 + 340) & 0x40000) == 0 )
      {
        goto LABEL_11;
      }
      v17 = v8;
      v18 = (__int64)v10;
      goto LABEL_19;
    }
    if ( (*((_DWORD *)v10 + 340) & 0x40000) == 0 )
    {
      v17 = (__int64)v10;
      v18 = v8;
LABEL_19:
      DisassociateShellFrameAppThreads2(v18, v17);
      goto LABEL_11;
    }
LABEL_13:
    v12 = 87;
    goto LABEL_14;
  }
  if ( v11 || (*((_DWORD *)v10 + 340) & 0x40000) != 0 )
  {
    v12 = 5;
LABEL_14:
    UserSetLastError(v12);
    goto LABEL_15;
  }
LABEL_11:
  v13 = zzzAttachThreadInput((struct tagTHREADINFO *)v8, v10, Attach);
  if ( v13 < 0 )
  {
    v12 = RtlNtStatusToDosError(v13);
    goto LABEL_14;
  }
  v7 = STATUS_WAIT_1;
LABEL_15:
  UserSessionSwitchLeaveCrit(v15, v14);
  return v7;
}
