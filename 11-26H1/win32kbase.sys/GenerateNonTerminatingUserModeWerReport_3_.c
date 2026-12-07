/*
 * XREFs of ??$GenerateNonTerminatingUserModeWerReport@$02@@YAXKPEAXAEAY02_K@Z
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall GenerateNonTerminatingUserModeWerReport<3>(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v5; // xmm0
  __int64 v6; // xmm1_8
  __int64 v8; // [rsp+20h] [rbp-C8h]
  _OWORD v9[10]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v9, 0, 0x98uLL);
  v5 = *a3;
  v6 = *((_QWORD *)a3 + 2);
  LODWORD(v9[0]) = -1073740791;
  *(_QWORD *)&v9[1] = a2;
  DWORD2(v9[1]) = 3;
  *(_QWORD *)&v9[3] = v6;
  v9[2] = v5;
  LODWORD(v8) = 3;
  return WerSubmitUserCrashReport(-2LL, (__int64)v9, 0LL, 30LL, v8);
}
