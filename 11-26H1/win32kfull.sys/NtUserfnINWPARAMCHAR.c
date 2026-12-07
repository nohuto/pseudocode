/*
 * XREFs of NtUserfnINWPARAMCHAR
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlMBMessageWParamCharToWCS
 */

__int64 __fastcall NtUserfnINWPARAMCHAR(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  CHAR v15[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  PtiCurrent();
  if ( a7 )
  {
    if ( a2 == 47 || a2 == 288 )
    {
      *(_QWORD *)v15 = (unsigned __int16)v16;
      RtlMBMessageWParamCharToWCS(a2, v15);
      v11 = WORD1(v16) << 16;
      v16 = v11 | *(unsigned __int16 *)v15;
    }
    else
    {
      RtlMBMessageWParamCharToWCS(a2, (CHAR *)&v16);
    }
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 72184))(
           a1,
           a2,
           v16,
           a4,
           a5);
}
