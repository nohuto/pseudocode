/*
 * XREFs of NtUserfnINLPHELPINFOSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINLPHELPINFOSTRUCT(__int64 a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __m128i v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v15 = *(__m128i *)a4;
  v16 = *(_OWORD *)(a4 + 16);
  v17 = *(_QWORD *)(a4 + 32);
  if ( _mm_cvtsi128_si32(v15) == 40 )
  {
    UserSessionState = W32GetUserSessionState(MmUserProbeAddress, v10, v11);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __m128i *, __int64))(UserSessionState
                                                                                   + 8LL * ((a6 + 6) & 0x1F)
                                                                                   + 72184))(
             a1,
             a2,
             a3,
             &v15,
             a5);
  }
  else
  {
    v12 = 0LL;
    UserSetLastError(87);
  }
  return v12;
}
