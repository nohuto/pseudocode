/*
 * XREFs of NtUserfnINLPCOMPAREITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINLPCOMPAREITEMSTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6)
{
  int v10; // edx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int128 v14; // [rsp+38h] [rbp-40h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h]
  __int128 v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v14 = *(_OWORD *)a4;
  v15 = *(_OWORD *)(a4 + 16);
  v16 = *(_OWORD *)(a4 + 32);
  v17 = *(_QWORD *)(a4 + 48);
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
