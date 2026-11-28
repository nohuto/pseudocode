/*
 * XREFs of CheckConnectBypass @ 0x1400A8E70
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckConnectBypass(__int64 a1, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // r14
  bool v6; // zf
  char v8; // al
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rax
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rbx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+30h] [rbp-38h]
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-18h] BYREF
  int v23; // [rsp+A0h] [rbp+38h] BYREF

  LODWORD(v22[0]) = 0;
  *(_OWORD *)a4 = 0LL;
  v23 = 0;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  v5 = 48;
  v6 = *(_WORD *)(a1 + 60) == 2;
  v20 = 0LL;
  if ( !v6 )
    v5 = 50;
  v8 = *(_BYTE *)(a1 + 40);
  v10 = *(_QWORD *)(a1 + 480);
  v19 = 0LL;
  BYTE10(v20) = v8;
  v21 = 0LL;
  WORD4(v20) = __ROR2__(a2, 8);
  v11 = *(_QWORD **)(a1 + 488);
  *((_QWORD *)&v19 + 1) = *(_QWORD *)(v10 + 16);
  LODWORD(v19) = *(unsigned __int16 *)(v10 + 10);
  *(_QWORD *)&v20 = *(_QWORD *)((char *)v11 + 20);
  v12 = &gAleNullSid;
  v13 = (void *)v11[35];
  v22[0] = 0LL;
  DWORD2(v21) = 0;
  if ( v13 )
    v12 = v13;
  *(_QWORD *)&v21 = v12;
  v14 = v11[18];
  if ( v14 && (v16 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), (char *)&v21 + 8)) != 0
    || (result = KfdCheckConnectBypass(v5, &v19, &v23, a4), (v16 = result) != 0) )
  {
    if ( !v22[0] || (WfpPoolFree(v22), v22[0] = 0LL, DWORD2(v21) = 0, v16) )
      WfpReportError(v16, "CheckConnectBypass");
    return v16;
  }
  else
  {
    if ( !v23 )
    {
      *(_DWORD *)(a4 + 28) |= 8u;
      *(_DWORD *)a4 = 7;
    }
    v17 = v20;
    *(_OWORD *)a3 = v19;
    v18 = v21;
    *(_OWORD *)(a3 + 16) = v17;
    *(_QWORD *)&v17 = v22[0];
    *(_OWORD *)(a3 + 32) = v18;
    *(_QWORD *)(a3 + 48) = v17;
  }
  return result;
}
