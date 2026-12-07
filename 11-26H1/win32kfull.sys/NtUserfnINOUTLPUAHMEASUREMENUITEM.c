/*
 * XREFs of NtUserfnINOUTLPUAHMEASUREMENUITEM
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnINOUTLPUAHMEASUREMENUITEM(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v15; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-98h]
  __int128 v17; // [rsp+70h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-78h]
  __int128 v19; // [rsp+90h] [rbp-68h]
  __int128 v20; // [rsp+A0h] [rbp-58h]
  __int128 v21; // [rsp+B0h] [rbp-48h]

  memset_0(&v15, 0, 0x70uLL);
  PtiCurrent();
  ProbeForWrite(a4, 0x70uLL, 1u);
  v15 = *a4;
  v16 = a4[1];
  v17 = a4[2];
  v18 = a4[3];
  v19 = a4[4];
  v20 = a4[5];
  v21 = a4[6];
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 72184))(
             a1,
             a2,
             a3,
             &v15,
             a5);
  *a4 = v15;
  a4[1] = v16;
  a4[2] = v17;
  a4[3] = v18;
  a4[4] = v19;
  a4[5] = v20;
  a4[6] = v21;
  return result;
}
