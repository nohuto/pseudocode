/*
 * XREFs of ??0CPTPProcessor@@AEAA@XZ
 * Callers:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     memset
 */

CPTPProcessor *__fastcall CPTPProcessor::CPTPProcessor(CPTPProcessor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  CPTPProcessor *result; // rax

  CTouchProcessor::CTouchProcessor(this, a2, a3);
  *(_QWORD *)this = &CBaseProcessor::`vftable';
  *((_QWORD *)this + 21) = &CPTPProcessor::`vftable'{for `IPTPEngineClient'};
  memset((char *)this + 400, 0, 0x70uLL);
  *((_BYTE *)this + 512) = 0;
  memset((char *)this + 560, 0, 0xA8uLL);
  memset((char *)this + 728, 0, 0x398uLL);
  memset((char *)this + 1648, 0, 0x398uLL);
  *((_DWORD *)this + 642) = 0;
  *(_QWORD *)((char *)this + 2572) = 0LL;
  *((_DWORD *)this + 645) = 0;
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  *((_QWORD *)this + 324) = 0LL;
  *((_QWORD *)this + 323) = UserSessionState + 3288;
  *((_QWORD *)this + 325) = 0LL;
  *((_QWORD *)this + 326) = 0LL;
  *((_QWORD *)this + 327) = 0LL;
  *((_QWORD *)this + 335) = W32GetUserSessionState(v9, v8, v10) + 3320;
  v14 = W32GetUserSessionState(v12, v11, v13);
  *((_DWORD *)this + 97) &= ~2u;
  *((_QWORD *)this + 336) = v14 + 3324;
  result = this;
  *((_DWORD *)this + 96) = 0;
  return result;
}
