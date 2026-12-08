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
  _LIST_ENTRY *ThreadPointerData; // r15
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 (*v14)(void); // rax
  int v15; // eax
  __int64 (*v16)(void); // rax
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v18 = 0;
  v5 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL, a3);
  if ( a1 && !HIWORD(a1) && a2 )
  {
    v8 = *(CTouchProcessor **)(W32GetUserSessionState(v7, v6) + 3248);
    ThreadPointerData = CTouchProcessor::GetThreadPointerData(v8, (struct _LIST_ENTRY *)(v19 + 1208), a1, 0LL, 0LL, 0LL);
    if ( !ThreadPointerData )
    {
      goto LABEL_13;
    }
    v10 = 0;
    v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
    v14 = *(__int64 (**)(void))(v12 + 6088);
    if ( v14 )
    {
      v15 = v14();
    }
    else
    {
      v15 = -1073741637;
    }
    if ( v15 >= 0 )
    {
      v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v16 = *(__int64 (**)(void))(v12 + 6096);
      if ( v16 )
      {
        v10 = v16();
      }
    }
    if ( !v10
      && !(unsigned int)CTouchProcessor::GetPointerCursorIdFromMsgData(
                          (PERESOURCE *)v8,
                          (__int64)ThreadPointerData,
                          &v18) )
    {
LABEL_13:
      UserSetLastError(87);
      v5 = 0;
    }
    if ( v5 )
    {
      RtlWriteULongToUser(a2, v18);
    }
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v5;
}
