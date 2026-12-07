/*
 * XREFs of PerfInfoLogIpiSend
 * Callers:
 *     KiIpiSendRequest
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall PerfInfoLogIpiSend(__int64 a1, int a2, __int64 a3, int a4, unsigned __int16 *a5)
{
  int v6; // edx
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
  int v15; // [rsp+40h] [rbp-1h]
  int v16; // [rsp+44h] [rbp+3h]
  int v17; // [rsp+48h] [rbp+7h]
  _QWORD v18[5]; // [rsp+50h] [rbp+Fh] BYREF
  int v19; // [rsp+78h] [rbp+37h]
  int v20; // [rsp+7Ch] [rbp+3Bh]

  v15 = a2;
  v14 = a3;
  v6 = *a5;
  v18[4] = a5 + 4;
  v16 = a4;
  v17 = v6;
  v18[2] = &v14;
  v19 = 8 * v6;
  result = EtwpHostSiloState;
  v18[3] = 20LL;
  v20 = 0;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v10, v8) )
  {
    v8 &= v8 - 1;
    v11 = (unsigned int)v10;
    v12 = 32 * v10;
    result = v12 + EtwpHostSiloState + 4556;
    if ( result )
    {
      if ( (*(_DWORD *)(v12 + EtwpHostSiloState + 4564) & 0x400000) != 0 )
      {
        v13 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4505) - 1LL;
        v18[1] = 8LL;
        v18[0] = a1 + 8 * v13;
        result = EtwpLogKernelEvent(
                   (unsigned int)v18,
                   EtwpHostSiloState,
                   *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4504),
                   3,
                   3952,
                   5249538);
      }
    }
  }
  return result;
}
