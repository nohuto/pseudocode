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
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 ThreadPointerHookData; // r8
  CTouchProcessor *v14; // r12
  __int64 v15; // r15
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v16, 1LL, a3);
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
  v14 = *(CTouchProcessor **)(W32GetUserSessionState(v8, v7, v9) + 3248);
  v15 = v16;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData(v16 + 1208, a1);
  if ( !ThreadPointerHookData )
  {
    ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(v14, (struct _LIST_ENTRY *)(v15 + 1208), a1);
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
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, ThreadPointerHookData);
  return v6;
}
