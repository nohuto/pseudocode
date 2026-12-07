/*
 * XREFs of NtUserfnOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnOUTLPRECT(__int64 a1, unsigned int a2, __int64 a3, _OWORD *a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF

  v15 = 0LL;
  PtiCurrent();
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 72184))(
             a1,
             a2,
             a3,
             &v15,
             a5);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_OWORD *)MmUserProbeAddress;
  }
  *a4 = v15;
  return result;
}
