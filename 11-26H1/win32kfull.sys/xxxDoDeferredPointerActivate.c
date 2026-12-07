/*
 * XREFs of xxxDoDeferredPointerActivate
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     memset_0
 */

__int64 __fastcall xxxDoDeferredPointerActivate(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r8
  _OWORD v10[5]; // [rsp+28h] [rbp-89h] BYREF
  __int128 v11; // [rsp+78h] [rbp-39h]
  __int128 v12; // [rsp+88h] [rbp-29h]
  _OWORD v13[7]; // [rsp+98h] [rbp-19h] BYREF

  result = ValidateHwnd(*(_QWORD *)(a1 + 16));
  v7 = result;
  if ( result )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 3248);
    memset_0(v10, 0, 0x70uLL);
    v9 = *(_QWORD *)(a1 + 40);
    LODWORD(v10[0]) = 4;
    *(_QWORD *)&v11 = v7;
    v13[1] = v10[1];
    HIDWORD(v11) = 2;
    v13[0] = v10[0];
    v13[3] = v10[3];
    v13[2] = v10[2];
    v13[5] = v11;
    v13[4] = v10[4];
    v13[6] = v12;
    return CTouchProcessor::DoDeferredPointerActivate(v8, (__int64)v13, v9);
  }
  return result;
}
