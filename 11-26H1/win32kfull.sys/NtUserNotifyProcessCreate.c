/*
 * XREFs of NtUserNotifyProcessCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 */

__int64 __fastcall NtUserNotifyProcessCreate(int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v18[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

  if ( (a4 & 0xFFFFFFCF) == 0 )
  {
    return 0LL;
  }
  EnterCrit(0LL, 0LL);
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) == v8 )
  {
    v18[0] = 0;
    v19 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18, v13);
    v15 = xxxUserNotifyProcessCreate(a1, a4, v16, v17);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  }
  else
  {
    v15 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v15;
}
