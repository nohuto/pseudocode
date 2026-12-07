/*
 * XREFs of PopEtAppIdIntern
 * Callers:
 *     PopEtGetProcessAppId
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlInternTableIntern
 */

__int64 __fastcall PopEtAppIdIntern(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[24]; // [rsp+40h] [rbp-C0h] BYREF

  v10[3] = 0LL;
  v10[0] = 88LL;
  v10[1] = v11;
  memset_0(v11, 0, sizeof(v11));
  v11[0] = *(_QWORD *)(a1 + 32);
  v11[4] = *(_QWORD *)(a1 + 40);
  v11[10] = *(unsigned __int16 *)(a1 + 86);
  v11[8] = *(_QWORD *)(a1 + 72);
  v4 = 2LL * *(unsigned __int16 *)(a1 + 80);
  v11[2] = 8LL;
  v11[14] = v4;
  v11[12] = *(_QWORD *)(a1 + 48);
  v5 = 2LL * *(unsigned __int16 *)(a1 + 82);
  v11[7] = 8LL;
  v11[18] = v5;
  v11[16] = *(_QWORD *)(a1 + 56);
  v6 = *(unsigned __int16 *)(a1 + 84);
  v11[6] = 8LL;
  v11[22] = 2 * v6;
  v7 = *(_QWORD *)(a1 + 64);
  v11[15] = 2LL;
  v11[19] = 2LL;
  v11[23] = 2LL;
  v11[3] = 4LL;
  v11[11] = 4LL;
  v11[20] = v7;
  v10[2] = 6LL;
  v8 = RtlInternTableIntern(PopEtGlobals + 56, (__int64)v10);
  if ( !v8 )
  {
    return 3221225626LL;
  }
  *a2 = v8;
  return 0LL;
}
