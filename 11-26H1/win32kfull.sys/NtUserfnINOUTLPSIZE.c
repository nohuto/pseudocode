/*
 * XREFs of NtUserfnINOUTLPSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPSIZE(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 UserSessionState; // rax
  __int64 v15; // r8
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF

  v17[0] = 0LL;
  PtiCurrent();
  v13 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v13 = (_QWORD *)MmUserProbeAddress;
  }
  v17[0] = *v13;
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 72184))(
          a1,
          a2,
          a3,
          v17,
          a5);
  v17[1] = v15;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_QWORD *)MmUserProbeAddress;
  }
  *a4 = v17[0];
  return v15;
}
