/*
 * XREFs of NtUserImpersonateDdeClientWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserImpersonateDdeClientWindow(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagWND *v8; // rsi
  struct tagWND *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagDDECONV *DdeConv; // rax
  __int64 v16; // rcx
  int v17; // eax
  _BYTE v19[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = (struct tagWND *)v4;
  if ( v4 )
  {
    v9 = (struct tagWND *)ValidateHwnd(a2);
    if ( v9 )
    {
      v10 = PtiCurrent();
      v5 = *((_QWORD *)v9 + 2);
      if ( (struct tagTHREADINFO *)v5 == v10 )
      {
        v6 = *((_QWORD *)v8 + 2);
        if ( *(_QWORD *)(v6 + 456) == *(_QWORD *)(v5 + 456) )
        {
          v7 = 1LL;
        }
        else
        {
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v5, v11, v12);
          DdeConv = FindDdeConv(v8, v9, v13, v14);
          if ( DdeConv )
          {
            v16 = *((_QWORD *)DdeConv + 11);
            if ( v16 )
            {
              v17 = SeImpersonateClientEx((PSECURITY_CLIENT_CONTEXT)(v16 + 16), KeGetCurrentThread());
              if ( v17 >= 0 )
              {
                v7 = 1LL;
              }
              else
              {
                SetLastNtError(v17);
              }
            }
          }
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
        }
      }
      else
      {
        UserSetLastError(87);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
