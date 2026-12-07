/*
 * XREFs of ??0InteractiveControlInput@@QEAA@PEAVInteractiveControlDevice@@@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     <none>
 */

InteractiveControlInput *__fastcall InteractiveControlInput::InteractiveControlInput(
        InteractiveControlInput *this,
        struct InteractiveControlDevice *a2)
{
  ULONG64 v4; // r8
  __int64 UserSessionState; // rax
  int v6; // edx
  InteractiveControlInput *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)this + 7) = v4;
  UserSessionState = W32GetUserSessionState(4, (_DWORD)a2, v4);
  v6 = *(unsigned __int16 *)(UserSessionState + 18208);
  *(_WORD *)(UserSessionState + 18208) = v6 + 1;
  *(_OWORD *)((char *)this + 52) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 5) = a2;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 8) = v6;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 92) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 25) = 0;
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
