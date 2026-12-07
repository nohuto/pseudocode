/*
 * XREFs of ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callers:
 *     NtUserDownlevelTouchpad
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrameFromId@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@G@Z
 *     ?UnreferenceFrameExternal@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 */

__int64 __fastcall CPTPProcessor::xxxDownlevelInput(unsigned __int16 a1, const struct tagPTP_DOWNLEVELED_INPUT *a2)
{
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  const struct CPointerInputFrame *v8; // rax
  __int64 v9; // rcx
  const struct CPointerInputFrame *v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rax

  v4 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v6, v5);
  v8 = CTouchProcessor::ReferenceFrameFromId(*(PERESOURCE **)(UserSessionState + 3248), a1);
  v10 = v8;
  if ( v8 )
  {
    v11 = *((unsigned int *)v8 + 57);
    if ( (v11 & 0x80u) == 0LL )
    {
      v12 = -1073741811;
      goto LABEL_4;
    }
    *((_WORD *)v4 + 624) = a1;
    *((_QWORD *)v4 + 157) = *((_QWORD *)v8 + 8);
  }
  else if ( a1 != *((_WORD *)v4 + 624) )
  {
    return (unsigned int)-1073741790;
  }
  v12 = CPTPProcessor::xxxDownlevelInput(v8, a2);
  if ( v10 )
  {
LABEL_4:
    v13 = W32GetUserSessionState(v9, v11);
    CTouchProcessor::UnreferenceFrameExternal(*(PERESOURCE **)(v13 + 3248), v10);
  }
  return v12;
}
