/*
 * XREFs of NtUserfnINOUTLPMEASUREITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPMEASUREITEMSTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+48h] [rbp-50h] BYREF
  __int128 v15; // [rsp+58h] [rbp-40h]

  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent();
  ProbeForWrite(a4, 0x20uLL, 1u);
  v14 = *a4;
  v15 = a4[1];
  UserSessionState = W32GetUserSessionState(v11, v10);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 72184))(
             a1,
             a2,
             a3,
             &v14,
             a5);
  *a4 = v14;
  a4[1] = v15;
  return result;
}
