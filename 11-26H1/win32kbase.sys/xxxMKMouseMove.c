/*
 * XREFs of ?xxxMKMouseMove@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ApiSetEditionSetAccessibilityTimer
 *     MouseMove
 *     UserEnterUserCritSec
 */

__int64 __fastcall xxxMKMouseMove(__int64 a1, __int64 a2)
{
  __int16 v2; // bx
  __int64 UserSessionState; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // esi
  unsigned int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // bl
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  void (__fastcall *v24)(struct tagWND *, unsigned int, unsigned __int64, __int64); // r8
  char v26; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 68144) & 0x2000) == 0 || !*(_QWORD *)(UserSessionState + 21776) )
  {
    *(_DWORD *)(UserSessionState + 21784) = (char)v2;
    *(_DWORD *)(UserSessionState + 21788) = SHIBYTE(v2);
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v26, v6, v7);
    v8 = *(_DWORD *)(UserSessionState + 21784);
    v9 = *(_DWORD *)(UserSessionState + 21788);
    v13 = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 21748);
    if ( (v13 & 0x40) != 0 )
    {
      v15 = *(_BYTE *)(W32GetUserSessionState(v13, v12) + 23017);
      if ( ((*(_BYTE *)(UserSessionState + 23013) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v17, v16) + 23018) | v15)) & 0xC) != 0 )
      {
        v18 = 4 * *(unsigned __int8 *)(UserSessionState + 21926);
        v8 *= v18;
        v9 *= v18;
      }
    }
    MouseMove(v8, v9, v14);
    UserEnterUserCritSec((__int64)&v26, v19, v20);
    if ( !*(_DWORD *)(UserSessionState + 21648) || (*(_DWORD *)(W32GetUserSessionState(v22, v21) + 68144) & 0x2000) != 0 )
    {
      v23 = W32GetUserSessionState(v22, v21);
      v24 = xxxMKMoveAccelCursorTimer;
      *(_DWORD *)(v23 + 21792) = 0;
      if ( !*(_BYTE *)(UserSessionState + 21796) )
      {
        v24 = xxxMKMoveConstCursorTimer;
      }
      *(_QWORD *)(UserSessionState + 21776) = ApiSetEditionSetAccessibilityTimer(
                                                *(_QWORD *)(UserSessionState + 21776),
                                                0x32u,
                                                (__int64)v24,
                                                0);
    }
  }
  return 0LL;
}
