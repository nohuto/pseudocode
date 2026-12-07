/*
 * XREFs of NtUserfnOUTLPSCROLLBARINFO
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnOUTLPSCROLLBARINFO(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // [rsp+30h] [rbp-88h]
  __int128 v16; // [rsp+48h] [rbp-70h] BYREF
  __int128 v17; // [rsp+58h] [rbp-60h]
  __int128 v18; // [rsp+68h] [rbp-50h]
  __int64 v19; // [rsp+78h] [rbp-40h]
  int v20; // [rsp+80h] [rbp-38h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  PtiCurrent();
  ProbeForWrite(a4, 0x3CuLL, 1u);
  v16 = *a4;
  v17 = a4[1];
  v18 = a4[2];
  v19 = *((_QWORD *)a4 + 6);
  v20 = *((_DWORD *)a4 + 14);
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                 + 8LL * ((a6 + 6) & 0x1F)
                                                                                 + 72184))(
          a1,
          a2,
          a3,
          &v16,
          a5);
  *a4 = v16;
  a4[1] = v17;
  a4[2] = v18;
  *((_QWORD *)a4 + 6) = v19;
  *((_DWORD *)a4 + 14) = v20;
  return v15;
}
