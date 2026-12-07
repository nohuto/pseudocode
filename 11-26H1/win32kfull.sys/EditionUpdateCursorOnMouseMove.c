/*
 * XREFs of EditionUpdateCursorOnMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncTopLevelMouseLeave
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 */

__int64 __fastcall EditionUpdateCursorOnMouseMove(__int64 a1, POINT a2, __int64 a3, __int64 a4)
{
  __int64 *v6; // r14
  _DWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rdi
  void *v18; // rax
  __int64 *v19; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h]
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  v6 = (__int64 *)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))W32GetUserSessionState)(a1, a2, a3, a4)
                 + 37432);
  if ( *v6 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(*v6) )
    {
      v16 = (__int64 *)*v6;
      if ( a1 != *v6 || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 104LL), a2) )
      {
        v17 = *v16;
        v18 = (void *)ReferenceDwmApiPort(v15, v14);
        DwmAsyncTopLevelMouseLeave(v18, v17);
      }
    }
  }
  v7 = *(_DWORD **)(a1 + 40);
  if ( a2.x < v7[26] || a2.x >= v7[28] || y < v7[27] || y >= v7[29] )
  {
    v19 = v6;
    v20 = a1;
    HMAssignmentLock((__int64)&v19, 1LL);
  }
  else
  {
    HMAssignmentUnlock((__int64)v6);
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
  v20 = a1;
  v19 = (__int64 *)(UserSessionState + 37424);
  return HMAssignmentLock((__int64)&v19, 1LL);
}
