/*
 * XREFs of NtUserGetUniformSpaceMapping
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     DrvGetUniformSpaceMapping
 *     HMValidateSharedHandle
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetUniformSpaceMapping(__int64 a1, volatile void *a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  volatile void *v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v15 = 0LL;
  v4 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL, a3);
  v7 = HMValidateSharedHandle(a1, v5, v6);
  if ( v7 )
  {
    v11 = *(_QWORD *)(v7 + 88);
    if ( v11 )
    {
      UserSessionState = W32GetUserSessionState(v9, v8, v10);
      if ( (unsigned int)DrvGetUniformSpaceMapping(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL), v11, &v15) )
      {
        v4 = 1;
        UserModePointer<tagRECT>::Write<tagRECT>(&v16, &v15);
      }
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v4;
}
