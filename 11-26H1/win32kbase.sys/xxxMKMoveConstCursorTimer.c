/*
 * XREFs of ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     MouseMove
 *     UserEnterUserCritSec
 */

void __fastcall xxxMKMoveConstCursorTimer(struct tagWND *a1, __int64 a2)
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  _BYTE v21[24]; // [rsp+20h] [rbp-18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 21748);
  if ( (v6 & 0x40) == 0 )
  {
    goto LABEL_6;
  }
  v8 = *(_BYTE *)(W32GetUserSessionState(v6, v5) + 23017);
  if ( ((*(_BYTE *)(UserSessionState + 23013) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v10, v9) + 23018) | v8)) & 3) == 0 )
  {
    v14 = *(_BYTE *)(W32GetUserSessionState(v12, v11) + 23017);
    if ( ((*(_BYTE *)(UserSessionState + 23013) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v16, v15) + 23018) | v14)) & 0xC) != 0 )
    {
      v13 = 4 * *(unsigned __int8 *)(UserSessionState + 21926);
      goto LABEL_7;
    }
LABEL_6:
    v11 = *(_DWORD *)(UserSessionState + 21792) % (unsigned int)*(unsigned __int8 *)(UserSessionState + 21925);
    v17 = *(_DWORD *)(UserSessionState + 21792) % (unsigned int)*(unsigned __int8 *)(UserSessionState + 21925);
    *(_DWORD *)(UserSessionState + 21792) = v17;
    v13 = *(unsigned __int8 *)(v11 + UserSessionState + 21926);
    *(_DWORD *)(UserSessionState + 21792) = v17 + 1;
    if ( !v13 )
    {
      return;
    }
    goto LABEL_7;
  }
  v13 = 1;
LABEL_7:
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v21, v11, v7);
  MouseMove(
    (unsigned int)(*(_DWORD *)(UserSessionState + 21784) * v13),
    (unsigned int)(*(_DWORD *)(UserSessionState + 21788) * v13),
    v18);
  UserEnterUserCritSec((__int64)v21, v19, v20);
}
