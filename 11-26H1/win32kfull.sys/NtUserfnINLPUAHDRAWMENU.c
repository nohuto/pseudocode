/*
 * XREFs of NtUserfnINLPUAHDRAWMENU
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINLPUAHDRAWMENU(__int64 a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  int v10; // ecx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v14 = *(_OWORD *)a4;
  v15 = *(_QWORD *)(a4 + 16);
  UserSessionState = W32GetUserSessionState(v10, MmUserProbeAddress, v11);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
           a1,
           a2,
           a3,
           &v14,
           a5);
}
