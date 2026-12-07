/*
 * XREFs of NtUserfnDWORDOPTINLPMSG
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnDWORDOPTINLPMSG(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h]
  __int128 v17; // [rsp+58h] [rbp-20h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  PtiCurrent();
  if ( a4 )
  {
    v11 = MmUserProbeAddress;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (__int128 *)MmUserProbeAddress;
    }
    v15 = *a4;
    v16 = a4[1];
    v17 = a4[2];
    a4 = &v15;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
           a1,
           a2,
           a3,
           a4,
           a5);
}
