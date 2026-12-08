/*
 * XREFs of MiLogResetPagesCommitRelease
 * Callers:
 *     MiReleaseCommitForResetPages
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void MiLogResetPagesCommitRelease(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r9
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r10
  int v7; // [rsp+20h] [rbp-59h]
  int v8; // [rsp+28h] [rbp-51h]
  int v9; // [rsp+40h] [rbp-39h] BYREF
  __int64 v10; // [rsp+48h] [rbp-31h] BYREF
  __int64 v11; // [rsp+50h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-19h] BYREF
  char v13[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  __int64 *v16; // [rsp+A0h] [rbp+27h]
  __int64 v17; // [rsp+A8h] [rbp+2Fh]
  __int64 *v18; // [rsp+B0h] [rbp+37h]
  __int64 v19; // [rsp+B8h] [rbp+3Fh]

  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    tlgCreate1Sz_char((__int64)v13, (const CHAR *)(v2 + 824));
    v4 = *(_DWORD *)(v3 + 464);
    v14 = &v9;
    v9 = v4;
    v16 = &v10;
    v11 = *(_QWORD *)(v3 + 1224);
    v18 = &v11;
    v15 = 4LL;
    v10 = v5;
    v17 = 8LL;
    v19 = 8LL;
    tlgWriteEx_EtwWriteEx(v6, (unsigned __int8 *)&byte_14005A67F, v5, 1u, v7, v8, 6u, &v12);
  }
}
