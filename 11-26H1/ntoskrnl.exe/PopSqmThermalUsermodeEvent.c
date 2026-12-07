/*
 * XREFs of PopSqmThermalUsermodeEvent
 * Callers:
 *     PopThermalProcessUsermodeEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PopSqmThermalUsermodeEvent(unsigned __int16 a1)
{
  int v1; // ebx
  int v2; // r8d
  int v3; // r9d
  int v4; // r10d
  __int64 v5; // r11
  int v6; // [rsp+30h] [rbp-41h] BYREF
  int v7; // [rsp+34h] [rbp-3Dh] BYREF
  int v8; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-31h] BYREF
  int *v10; // [rsp+60h] [rbp-11h]
  __int64 v11; // [rsp+68h] [rbp-9h]
  int *v12; // [rsp+70h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+7h]
  int *v14; // [rsp+80h] [rbp+Fh]
  __int64 v15; // [rsp+88h] [rbp+17h]
  _DWORD *v16; // [rsp+90h] [rbp+1Fh]
  __int64 v17; // [rsp+98h] [rbp+27h]
  __int64 v18; // [rsp+A0h] [rbp+2Fh]
  _DWORD v19[2]; // [rsp+A8h] [rbp+37h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x800000000000LL) )
  {
    v6 = v2;
    v10 = &v6;
    v7 = v3;
    v12 = &v7;
    v11 = 4LL;
    v14 = &v8;
    v13 = 4LL;
    v16 = v19;
    v8 = v4;
    v15 = 4LL;
    v19[0] = 2 * v1;
    v17 = 2LL;
    v18 = v5;
    v19[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &word_140053966, 0LL, 0LL, 7, v9);
  }
}
