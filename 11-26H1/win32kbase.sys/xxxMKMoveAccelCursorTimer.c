/*
 * XREFs of ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ApiSetEditionSetAccessibilityTimer
 *     MouseMove
 *     UserEnterUserCritSec
 */

void __fastcall xxxMKMoveAccelCursorTimer(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  char v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int8 v17; // si
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  _BYTE v21[24]; // [rsp+20h] [rbp-18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 21748);
  if ( (v6 & 0x40) != 0 )
  {
    v8 = *(_BYTE *)(W32GetUserSessionState(v6, v5) + 23017);
    if ( ((*(_BYTE *)(UserSessionState + 23013) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v10, v9) + 23018) | v8)) & 3) != 0 )
    {
      v12 = 1;
LABEL_10:
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v21, v5, v7);
      MouseMove(
        (unsigned int)(*(_DWORD *)(UserSessionState + 21784) * v12),
        (unsigned int)(*(_DWORD *)(UserSessionState + 21788) * v12),
        v18);
      UserEnterUserCritSec((__int64)v21, v19, v20);
      return;
    }
    v13 = *(_BYTE *)(W32GetUserSessionState(v11, v5) + 23017);
    if ( ((*(_BYTE *)(UserSessionState + 23013) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v15, v14) + 23018) | v13)) & 0xC) != 0 )
    {
      v12 = 4 * *(unsigned __int8 *)(UserSessionState + 21926);
      goto LABEL_10;
    }
  }
  v16 = *(unsigned int *)(UserSessionState + 21792);
  if ( (unsigned int)v16 >= *(unsigned __int8 *)(UserSessionState + 21796) )
  {
    v17 = *(_BYTE *)(UserSessionState + 21926);
    *(_DWORD *)(UserSessionState + 21792) = 1;
    *(_QWORD *)(UserSessionState + 21776) = ApiSetEditionSetAccessibilityTimer(
                                              *(_QWORD *)(UserSessionState + 21776),
                                              0x32u,
                                              (__int64)xxxMKMoveConstCursorTimer,
                                              0);
  }
  else
  {
    v17 = *(_BYTE *)(v16 + UserSessionState + 21797);
    *(_DWORD *)(UserSessionState + 21792) = v16 + 1;
  }
  v12 = v17;
  if ( v17 )
  {
    goto LABEL_10;
  }
}
