/*
 * XREFs of NtUserfnPOUTLPINT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnPOUTLPINT(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        volatile void *a4,
        __int64 a5,
        char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax

  PtiCurrent();
  if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
  {
    ExRaiseAccessViolation();
  }
  ProbeForWrite(a4, 4 * a3, 4u);
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, volatile void *, __int64))(UserSessionState
                                                                                                + 8LL
                                                                                                * ((a6 + 6) & 0x1F)
                                                                                                + 72184))(
           a1,
           a2,
           a3,
           a4,
           a5);
}
