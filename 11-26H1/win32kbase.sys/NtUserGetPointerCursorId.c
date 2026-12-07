/*
 * XREFs of NtUserGetPointerCursorId
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     _guard_dispatch_icall
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerCursorId(int a1, _DWORD *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  CTouchProcessor *v8; // r14
  __int64 v9; // rcx
  _LIST_ENTRY *ThreadPointerData; // r15
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 (*v15)(void); // rax
  int v16; // eax
  __int64 (*v17)(void); // rax
  unsigned int v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v19 = 0;
  v5 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v20, 1LL, a3);
  if ( a1 && !HIWORD(a1) && a2 )
  {
    v8 = *(CTouchProcessor **)(W32GetUserSessionState(v7, v6) + 3248);
    ThreadPointerData = CTouchProcessor::GetThreadPointerData(v8, (struct _LIST_ENTRY *)(v20 + 1208), a1, 0LL, 0LL, 0LL);
    if ( !ThreadPointerData )
    {
      goto LABEL_13;
    }
    v11 = 0;
    v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48);
    v15 = *(__int64 (**)(void))(v13 + 6088);
    if ( v15 )
    {
      v16 = v15();
    }
    else
    {
      v16 = -1073741637;
    }
    if ( v16 >= 0 )
    {
      v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48);
      v17 = *(__int64 (**)(void))(v13 + 6096);
      if ( v17 )
      {
        v11 = v17();
      }
    }
    if ( !v11
      && !(unsigned int)CTouchProcessor::GetPointerCursorIdFromMsgData(
                          (PERESOURCE *)v8,
                          (__int64)ThreadPointerData,
                          &v19) )
    {
LABEL_13:
      UserSetLastError(87);
      v5 = 0;
    }
    if ( v5 )
    {
      RtlWriteULongToUser(a2, v19);
    }
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v5;
}
