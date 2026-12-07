/*
 * XREFs of NtUserfnINOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPRECT(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  int v10; // edx
  __int64 v11; // r8
  __int128 *v12; // rax
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v15; // [rsp+48h] [rbp-40h] BYREF

  v15 = 0LL;
  PtiCurrent();
  v12 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v12 = (__int128 *)MmUserProbeAddress;
  }
  v15 = *v12;
  UserSessionState = W32GetUserSessionState(MmUserProbeAddress, v10, v11);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 72184))(
             a1,
             a2,
             a3,
             &v15,
             a5);
  *a4 = v15;
  return result;
}
