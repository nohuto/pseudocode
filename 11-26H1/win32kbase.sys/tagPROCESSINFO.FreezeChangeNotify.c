/*
 * XREFs of ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callers:
 *     ProcessFreezeChangeNotify
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Freeze@tagPROCESSINFO@@AEAAXXZ
 *     ?Thaw@tagPROCESSINFO@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_qDqs
 */

void __fastcall tagPROCESSINFO::FreezeChangeNotify(struct _EPROCESS **a1, unsigned int a2)
{
  __int64 v4; // r15
  int IsProcessDeepFrozen; // r13d
  __int64 ProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  tagPROCESSINFO *v9; // rsi
  char v10; // bp
  char v11; // r12
  unsigned __int8 ProcessId; // al
  PEPROCESS v13; // rbx
  char v14; // di
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  const char *v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  _BYTE v24[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24);
  if ( a2 )
  {
    v4 = a2;
    do
    {
      IsProcessDeepFrozen = KfIsProcessDeepFrozen((__int64)*a1);
      ProcessWin32Process = PsGetProcessWin32Process((__int64)*a1);
      v9 = (tagPROCESSINFO *)ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v7 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
        v9 = (tagPROCESSINFO *)(v7 & ProcessWin32Process);
      }
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*a1);
        v13 = *a1;
        v14 = ProcessId & 0xFC;
        UserSessionState = W32GetUserSessionState(v16, v15, v17);
        v19 = "Frozen";
        if ( !IsProcessDeepFrozen )
        {
          v19 = "Running";
        }
        WPP_RECORDER_AND_TRACE_SF_qDqs(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 70512),
          v20,
          v21,
          v22,
          v23,
          (char)v13,
          v14,
          (char)v9,
          v19);
      }
      if ( v9 )
      {
        if ( IsProcessDeepFrozen )
        {
          tagPROCESSINFO::Freeze(v9, v7, v8);
        }
        else
        {
          tagPROCESSINFO::Thaw(v9, v7, v8);
        }
      }
      ++a1;
      --v4;
    }
    while ( v4 );
  }
  if ( v24[0] )
  {
    --*(_DWORD *)(v25 + 28);
  }
}
