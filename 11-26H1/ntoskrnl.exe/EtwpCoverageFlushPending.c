/*
 * XREFs of EtwpCoverageFlushPending
 * Callers:
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageRecord
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     EtwpFlushCoverage
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeCancelTimer2
 */

int *__fastcall EtwpCoverageFlushPending(int **a1)
{
  int *result; // rax
  int *v3; // rsi
  unsigned __int64 v4; // rdi
  int *v5; // rcx
  __int16 v6; // dx
  unsigned __int16 v7; // dx
  _KTIMER2 *v8; // rcx
  __int16 v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+34h] [rbp-75h] BYREF
  int v11; // [rsp+38h] [rbp-71h] BYREF
  int v12; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v13; // [rsp+40h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+50h] [rbp-59h] BYREF
  int *v15; // [rsp+70h] [rbp-39h]
  __int64 v16; // [rsp+78h] [rbp-31h]
  int *v17; // [rsp+80h] [rbp-29h]
  __int64 v18; // [rsp+88h] [rbp-21h]
  int *v19; // [rsp+90h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp-11h]
  int *v21; // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  __int16 *v23; // [rsp+B0h] [rbp+7h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]
  __int64 v25; // [rsp+C0h] [rbp+17h]
  int v26; // [rsp+C8h] [rbp+1Fh]
  int v27; // [rsp+CCh] [rbp+23h]

  result = 0LL;
  v9 = 0;
  if ( *((_DWORD *)a1 + 16) )
  {
    v3 = a1[5];
    v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v9 = *((_WORD *)a1 + 32);
    if ( (unsigned int)dword_140E090E8 > 5 && tlgKeywordOn((__int64)&dword_140E090E8, 0x400000000000LL) )
    {
      v5 = *a1;
      v6 = *((_WORD *)v3 + 12);
      v10 = **a1;
      v15 = &v10;
      v16 = 4LL;
      v11 = v5[1];
      v17 = &v11;
      v18 = 4LL;
      v12 = v4 - v5[4];
      v19 = &v12;
      v20 = 4LL;
      v13 = v4 - v5[5];
      v21 = &v13;
      v23 = &v9;
      v7 = v6 - *((_QWORD *)v3 + 4);
      v25 = *((_QWORD *)v3 + 4);
      v26 = v7;
      v22 = 4LL;
      v24 = 2LL;
      v27 = 0;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E090E8, (unsigned __int8 *)byte_14005765D, 0LL, 0LL, 8u, v14);
    }
    *((_QWORD *)v3 + 4) = *((_QWORD *)v3 + 3);
    v8 = (_KTIMER2 *)(*a1 + 60);
    *((_DWORD *)a1 + 16) = 0;
    KeCancelTimer2(v8);
    result = *a1;
    (*a1)[4] = v4;
  }
  return result;
}
