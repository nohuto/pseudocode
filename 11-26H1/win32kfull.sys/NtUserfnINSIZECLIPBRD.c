/*
 * XREFs of NtUserfnINSIZECLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINSIZECLIPBRD(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  int v10; // edx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int128 v14; // [rsp+38h] [rbp-40h] BYREF

  v14 = 0LL;
  PtiCurrent();
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (__int128 *)MmUserProbeAddress;
  }
  v14 = *a4;
  UserSessionState = W32GetUserSessionState(MmUserProbeAddress, v10, v11);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
           a1,
           a2,
           a3,
           &v14,
           a5);
}
