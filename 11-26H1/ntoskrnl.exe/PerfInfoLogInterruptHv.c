/*
 * XREFs of PerfInfoLogInterruptHv
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall PerfInfoLogInterruptHv(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+44h] [rbp-2Ch]
  _QWORD v13[4]; // [rsp+48h] [rbp-28h] BYREF

  v12 = 0;
  v13[2] = &v10;
  v10 = a1;
  v11 = a2;
  v4 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v13[3] = 12LL;
  while ( _BitScanForward((unsigned int *)&v6, v4) )
  {
    v4 &= v4 - 1;
    v7 = (unsigned int)v6;
    v8 = 32 * v6;
    if ( v8 + EtwpHostSiloState + 4556 )
    {
      if ( (*(_DWORD *)(v8 + EtwpHostSiloState + 4560) & 0x4000) != 0 )
      {
        v9 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v7 + 4505) - 1LL;
        v13[1] = 8LL;
        v13[0] = a3 + 8 * v9;
        EtwpLogKernelEvent(
          (__int64)v13,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v7 + 4504),
          2u,
          3907,
          0x500A02u);
      }
    }
  }
}
