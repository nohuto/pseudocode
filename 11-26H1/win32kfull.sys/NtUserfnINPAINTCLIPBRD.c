/*
 * XREFs of NtUserfnINPAINTCLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnINPAINTCLIPBRD(__int64 a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 UserSessionState; // rax
  _OWORD v13[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v14; // [rsp+80h] [rbp-48h]

  memset_0(v13, 0, 0x48uLL);
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v13[0] = *(_OWORD *)a4;
  v13[1] = *(_OWORD *)(a4 + 16);
  v13[2] = *(_OWORD *)(a4 + 32);
  v13[3] = *(_OWORD *)(a4 + 48);
  v14 = *(_QWORD *)(a4 + 64);
  UserSessionState = W32GetUserSessionState(MmUserProbeAddress, v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 72184))(
           a1,
           a2,
           a3,
           v13,
           a5);
}
