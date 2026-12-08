/*
 * XREFs of NtUserGetPointerType
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerType(int a1, _DWORD *a2, __int64 a3)
{
  int v5; // esi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 ThreadPointerHookData; // r8
  CTouchProcessor *v13; // r12
  __int64 v14; // r15
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL, a3);
  if ( !a1 || HIWORD(a1) || !a2 )
  {
    v6 = 0;
    UserSetLastError(87);
    goto LABEL_7;
  }
  if ( a1 == 1 )
  {
    v5 = 4;
LABEL_6:
    RtlWriteULongToUser(a2, v5);
    goto LABEL_7;
  }
  v13 = *(CTouchProcessor **)(W32GetUserSessionState(v8, v7) + 3248);
  v14 = v15;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData(v15 + 1208, a1);
  if ( !ThreadPointerHookData )
  {
    ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(v13, (struct _LIST_ENTRY *)(v14 + 1208), a1);
  }
  if ( !ThreadPointerHookData
    || (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0
    || (v5 = *(_DWORD *)(ThreadPointerHookData + 20), !*(_QWORD *)(ThreadPointerHookData + 24)) )
  {
    UserSetLastError(87);
    v6 = 0;
  }
  if ( v6 )
  {
    goto LABEL_6;
  }
LABEL_7:
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, ThreadPointerHookData);
  return v6;
}
