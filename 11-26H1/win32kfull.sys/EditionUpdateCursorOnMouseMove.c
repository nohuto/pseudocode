/*
 * XREFs of EditionUpdateCursorOnMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncTopLevelMouseLeave
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 */

__int64 __fastcall EditionUpdateCursorOnMouseMove(__int64 a1, POINT a2)
{
  __int64 *v4; // r14
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 v13; // rdi
  void *v14; // rax
  __int64 *v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  v4 = (__int64 *)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetUserSessionState)(a1, a2) + 37432);
  if ( *v4 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(*v4) )
    {
      v12 = (__int64 *)*v4;
      if ( a1 != *v4 || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 104LL), a2) )
      {
        v13 = *v12;
        v14 = (void *)ReferenceDwmApiPort(v11, v10);
        DwmAsyncTopLevelMouseLeave(v14, v13);
      }
    }
  }
  v5 = *(_DWORD **)(a1 + 40);
  if ( a2.x < v5[26] || a2.x >= v5[28] || y < v5[27] || y >= v5[29] )
  {
    v15 = v4;
    v16 = a1;
    HMAssignmentLock((__int64)&v15, 1LL);
  }
  else
  {
    HMAssignmentUnlock((__int64)v4);
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  v16 = a1;
  v15 = (__int64 *)(UserSessionState + 37424);
  return HMAssignmentLock((__int64)&v15, 1LL);
}
