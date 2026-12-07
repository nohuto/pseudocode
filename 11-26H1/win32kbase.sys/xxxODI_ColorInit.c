/*
 * XREFs of xxxODI_ColorInit
 * Callers:
 *     InitUserScreen
 * Callees:
 *     ?CI_GetClrVal@@YAKPEAGK@Z
 *     __security_check_cookie
 *     FastGetProfileStringFromIDW
 *     GetProcessLuid
 *     xxxSetSysColors
 */

__int64 __fastcall xxxODI_ColorInit(PCUNICODE_STRING Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  int ClrVal; // eax
  unsigned __int64 v20; // [rsp+28h] [rbp-D8h]
  _LUID AuthenticationId; // [rsp+40h] [rbp-C0h] BYREF
  int v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v23[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v24[28]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(W32GetUserSessionState(Source, a2, a3) + 21040);
  *(_OWORD *)(v4 + 4568) = *(_OWORD *)&gargbInitial;
  *(_OWORD *)(v4 + 4584) = xmmword_14026A1B0;
  *(_OWORD *)(v4 + 4600) = xmmword_14026A1C0;
  *(_OWORD *)(v4 + 4616) = xmmword_14026A1D0;
  *(_OWORD *)(v4 + 4632) = xmmword_14026A1E0;
  *(_OWORD *)(v4 + 4648) = xmmword_14026A1F0;
  *(_OWORD *)(v4 + 4664) = xmmword_14026A200;
  *(_QWORD *)(v4 + 4680) = 0xFF993300F2E4D7LL;
  *(_DWORD *)(v4 + 4688) = 15790320;
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040);
  v11 = 0;
  v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 21040);
  *(_OWORD *)(v12 + 4444) = *(_OWORD *)(v7 + 4568);
  *(_OWORD *)(v12 + 4460) = *(_OWORD *)(v7 + 4584);
  *(_OWORD *)(v12 + 4476) = *(_OWORD *)(v7 + 4600);
  *(_OWORD *)(v12 + 4492) = *(_OWORD *)(v7 + 4616);
  *(_OWORD *)(v12 + 4508) = *(_OWORD *)(v7 + 4632);
  *(_OWORD *)(v12 + 4524) = *(_OWORD *)(v7 + 4648);
  *(_OWORD *)(v12 + 4540) = *(_OWORD *)(v7 + 4664);
  *(_QWORD *)(v12 + 4556) = *(_QWORD *)(v7 + 4680);
  *(_DWORD *)(v12 + 4564) = *(_DWORD *)(v7 + 4688);
  while ( v11 < 0x1F )
  {
    AuthenticationId = 0LL;
    v24[0] = 0;
    if ( v11 != 1
      || (GetProcessLuid(0LL, &AuthenticationId), AuthenticationId.LowPart != 999)
      || AuthenticationId.HighPart
      || (LODWORD(v20) = 25, FastGetProfileStringFromIDW(Source, 0x1Au, 0x21u, szNull, v24, v20, 0), !v24[0]) )
    {
      LODWORD(v20) = 25;
      FastGetProfileStringFromIDW(Source, 0, v11 + 32, szNull, v24, v20, 0);
    }
    v16 = v11;
    UserSessionState = W32GetUserSessionState(v14, v13, v15);
    ClrVal = CI_GetClrVal(v24, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4LL * v11 + 4568));
    v23[v11] = v11;
    ++v11;
    v22[v16] = ClrVal;
  }
  return xxxSetSysColors(v12, v11, (char *)v23, v22, 6);
}
