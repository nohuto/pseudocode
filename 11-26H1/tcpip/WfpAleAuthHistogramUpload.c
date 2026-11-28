/*
 * XREFs of WfpAleAuthHistogramUpload @ 0x1400DC490
 * Callers:
 *     WfpAleAuthFireAllHistogramTelemetry @ 0x1400DC440 (WfpAleAuthFireAllHistogramTelemetry.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthHistogramUpload(__int16 *a1, int a2, int a3)
{
  __int64 result; // rax
  void *v5; // r9
  char v6; // [rsp+30h] [rbp-59h] BYREF
  __int16 v7; // [rsp+34h] [rbp-55h] BYREF
  unsigned __int16 v8; // [rsp+38h] [rbp-51h] BYREF
  int v9; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+70h] [rbp-19h]
  __int64 v13; // [rsp+78h] [rbp-11h]
  int *v14; // [rsp+80h] [rbp-9h]
  __int64 v15; // [rsp+88h] [rbp-1h]
  __int16 *v16; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+98h] [rbp+Fh]
  char *v18; // [rsp+A0h] [rbp+17h]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  unsigned __int16 *v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]
  void *v22; // [rsp+C0h] [rbp+37h]
  int v23; // [rsp+C8h] [rbp+3Fh]
  int v24; // [rsp+CCh] [rbp+43h]

  result = (unsigned int)gAleAuthTelemetryThreshold;
  if ( !gAleAuthTelemetryThreshold )
    result = *((unsigned int *)a1 + 9);
  if ( a2 || *((_DWORD *)a1 + 8) > (unsigned int)result )
  {
    v5 = (void *)*((_QWORD *)a1 + 3);
    if ( v5 )
    {
      if ( (unsigned int)dword_14022C548 > 5
        && (qword_14022C558 & 0x400000000000LL) != 0
        && (qword_14022C560 & 0x400000000000LL) == qword_14022C560 )
      {
        v9 = a3;
        v12 = &v10;
        v20 = &v8;
        v14 = &v9;
        v7 = *a1;
        v22 = v5;
        v16 = &v7;
        v6 = *((_BYTE *)a1 + 4);
        v18 = &v6;
        v8 = a1[6];
        v23 = 4 * v8;
        v10 = 2048LL;
        v13 = 8LL;
        v15 = 4LL;
        v17 = 2LL;
        v19 = 1LL;
        v21 = 2LL;
        v24 = 0;
        tlgWriteTransfer_EtwWriteTransfer(&dword_14022C548, &unk_1401FD6B6, 0LL, 0LL, 8, v11);
        v5 = (void *)*((_QWORD *)a1 + 3);
      }
    }
    else
    {
      v5 = 0LL;
    }
    memset(v5, 0, 4LL * (unsigned __int16)a1[6]);
    result = *((unsigned int *)a1 + 9);
    if ( *((_DWORD *)a1 + 8) > (unsigned int)result && (unsigned int)result < *((_DWORD *)a1 + 10) )
    {
      result = (unsigned int)(2 * result);
      *((_DWORD *)a1 + 9) = result;
    }
    *((_DWORD *)a1 + 8) = 0;
  }
  return result;
}
