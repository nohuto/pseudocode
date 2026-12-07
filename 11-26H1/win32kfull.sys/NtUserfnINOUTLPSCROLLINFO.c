/*
 * XREFs of NtUserfnINOUTLPSCROLLINFO
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPSCROLLINFO(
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
  __int128 v15; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h]
  int v17; // [rsp+60h] [rbp-38h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  PtiCurrent();
  ProbeForWrite(a4, 0x1CuLL, 1u);
  v15 = *a4;
  v16 = *((_QWORD *)a4 + 2);
  v17 = *((_DWORD *)a4 + 6);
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
  *((_QWORD *)a4 + 2) = v16;
  *((_DWORD *)a4 + 6) = v17;
  return result;
}
