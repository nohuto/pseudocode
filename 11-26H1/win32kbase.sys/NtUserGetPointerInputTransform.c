/*
 * XREFs of NtUserGetPointerInputTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ApiSetGetMiPInputTransform
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerInputTransform(int a1, unsigned int a2, struct tagINPUT_TRANSFORM *a3)
{
  __int64 v4; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int MiPInputTransform; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v19; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v19, 1LL, (__int64)a3);
  v8 = 0;
  if ( a1 && !HIWORD(a1) && (unsigned int)(v4 - 1) <= 0x63 && a3 && ((_DWORD)v4 == 1 || a1 != 1) )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v7, v6);
    ProbeForWrite(a3, v4 << 6, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( a1 == 1 )
    {
      MiPInputTransform = ApiSetGetMiPInputTransform((__int64)v19, (__int64)a3);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v11, v10, v12);
      MiPInputTransform = CTouchProcessor::GetPointerTransform(
                            *(CTouchProcessor **)(UserSessionState + 3248),
                            v19,
                            a1,
                            v4,
                            a3);
    }
    v8 = MiPInputTransform;
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
