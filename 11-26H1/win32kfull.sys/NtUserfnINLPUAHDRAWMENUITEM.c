/*
 * XREFs of NtUserfnINLPUAHDRAWMENUITEM
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnINLPUAHDRAWMENUITEM(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 UserSessionState; // rax
  _OWORD v13[9]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v13, 0, sizeof(v13));
  PtiCurrent();
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_OWORD *)MmUserProbeAddress;
  }
  v13[0] = *a4;
  v13[1] = a4[1];
  v13[2] = a4[2];
  v13[3] = a4[3];
  v13[4] = a4[4];
  v13[5] = a4[5];
  v13[6] = a4[6];
  v13[7] = a4[7];
  v13[8] = a4[8];
  UserSessionState = W32GetUserSessionState(128LL, v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 72184))(
           a1,
           a2,
           a3,
           v13,
           a5);
}
