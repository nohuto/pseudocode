/*
 * XREFs of AccelQueryCompletionInformation
 * Callers:
 *     AccelCompressBuffer
 *     AccelDecompressBuffer
 *     SmHwAcceleratorWaitForRequest
 * Callees:
 *     __security_check_cookie
 *     AccelpInternalOperationHandler
 *     memset_0
 */

__int64 __fastcall AccelQueryCompletionInformation(__int64 a1)
{
  _QWORD *v3; // rdx
  int v4; // ecx
  _DWORD v5[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v6; // [rsp+28h] [rbp-51h]
  _QWORD *v7; // [rsp+30h] [rbp-49h]
  int v8; // [rsp+38h] [rbp-41h]
  __int64 v9; // [rsp+40h] [rbp-39h]
  __int64 v10; // [rsp+48h] [rbp-31h]
  __int64 v11; // [rsp+50h] [rbp-29h]
  int v12; // [rsp+58h] [rbp-21h]
  _OWORD v13[2]; // [rsp+A0h] [rbp+27h] BYREF

  v5[1] = 0;
  memset_0(v5, 0, 0x74uLL);
  memset(v13, 0, sizeof(v13));
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !*(_WORD *)a1 || *(_WORD *)(a1 + 2) < 0x40u )
  {
    return 3221225561LL;
  }
  v3 = *(_QWORD **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 16);
  v5[0] = 4;
  v7 = v3;
  v6 = *v3;
  v8 = 0;
  v9 = v3[8];
  v10 = v3[9];
  *(_QWORD *)&v13[0] = a1 + 24;
  v11 = 0LL;
  v12 = v4;
  if ( (v4 == 7 || v4 == 1) && (*(_QWORD *)(a1 + 56) = v3[5], v4 == 7) )
  {
    return 0LL;
  }
  else
  {
    return AccelpInternalOperationHandler((__int64)v5, (unsigned int *)v13);
  }
}
