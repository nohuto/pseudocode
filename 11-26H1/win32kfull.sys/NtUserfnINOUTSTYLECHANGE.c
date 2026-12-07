/*
 * XREFs of NtUserfnINOUTSTYLECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTSTYLECHANGE(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF

  v15 = 0LL;
  PtiCurrent();
  ProbeForWrite(a4, 8uLL, 1u);
  v15 = *a4;
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *, __int64))(UserSessionState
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
