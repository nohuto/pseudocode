/*
 * XREFs of NtUserGetMouseMovePointsEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetMouseMovePointsEx
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

LONG NtUserGetMouseMovePointsEx(
        ULONG MouseMovePointsSize,
        LPMOUSEMOVEPOINT InputBuffer,
        LPMOUSEMOVEPOINT OutputBuffer,
        LONG OutputBufferCount,
        ULONG Resolution)
{
  __int64 v5; // rdi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  struct tagTHREADINFO *v12; // r14
  int v13; // ecx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  LONG MouseMovePoints; // ebx
  __int128 Destination; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  __int128 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v5 = (unsigned int)OutputBufferCount;
  EnterLeaveCritShared::EnterLeaveCritShared(&v21, 1LL);
  v12 = PtiCurrent();
  if ( MouseMovePointsSize != 24 || (unsigned int)v5 > 0x40 )
  {
    v13 = 87;
    goto LABEL_7;
  }
  if ( *((_QWORD *)v12 + 61) != *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312) )
  {
    v13 = 5;
LABEL_7:
    UserSetLastError(v13);
    MouseMovePoints = -1;
    goto LABEL_8;
  }
  Destination = 0LL;
  v20 = 0LL;
  RtlCopyFromUser(&Destination, InputBuffer, 0x18uLL);
  v22 = Destination;
  v23 = v20;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(OutputBuffer, 24 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
  MouseMovePoints = GetMouseMovePointsEx((__int16 *)&v22, (__int64)OutputBuffer, v5, Resolution);
LABEL_8:
  UserSessionSwitchLeaveCrit(v16, v15);
  return MouseMovePoints;
}
