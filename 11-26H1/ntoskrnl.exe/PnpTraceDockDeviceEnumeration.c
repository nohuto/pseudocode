/*
 * XREFs of PnpTraceDockDeviceEnumeration
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PnpTraceDockDeviceEnumeration()
{
  __int64 v0; // r8
  int v1; // r9d
  int v2; // [rsp+30h] [rbp-39h] BYREF
  int v3; // [rsp+34h] [rbp-35h] BYREF
  __int64 v4; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-9h]
  __int64 v7; // [rsp+68h] [rbp-1h]
  _DWORD *v8; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+78h] [rbp+Fh]
  __int64 v10; // [rsp+80h] [rbp+17h]
  _DWORD v11[2]; // [rsp+88h] [rbp+1Fh] BYREF
  int *v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  int *v14; // [rsp+A0h] [rbp+37h]
  __int64 v15; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_140E06EA8 > 5 && tlgKeywordOn((__int64)&dword_140E06EA8, 0x400000000000LL) )
  {
    v3 = v1;
    v6 = &v4;
    v4 = 2048LL;
    v8 = v11;
    v10 = *(_QWORD *)(v0 + 48);
    v11[0] = *(unsigned __int16 *)(v0 + 40);
    v2 = *(_DWORD *)(v0 + 568);
    v12 = &v2;
    v14 = &v3;
    v7 = 8LL;
    v9 = 2LL;
    v11[1] = 0;
    v13 = 4LL;
    v15 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA8, &byte_140049C5F, 0LL, 0LL, 7, v5);
  }
}
