/*
 * XREFs of PerfInfoLogInterrupt
 * Callers:
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInvokeInterruptServiceRoutine
 *     KiScanInterruptObjectList
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall PerfInfoLogInterrupt(__int64 a1, int a2, __int64 a3)
{
  __int16 v4; // di
  int v5; // r9d
  unsigned int v6; // ebx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  int v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+3Ch] [rbp-5Ch]
  _QWORD v15[3]; // [rsp+48h] [rbp-50h] BYREF
  int v16; // [rsp+60h] [rbp-38h]
  int i; // [rsp+64h] [rbp-34h]

  v14 = 0;
  if ( *(_BYTE *)(a1 + 93) )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      v12 = *(_QWORD *)(a1 + 32);
      v4 = 3890;
      v5 = 16;
      v14 = *(_DWORD *)(a1 + 40);
    }
    else
    {
      v4 = 3907;
      v12 = *(_QWORD *)(a1 + 24);
      v5 = 12;
    }
  }
  else
  {
    v4 = 3935;
    v12 = *(_QWORD *)(a1 + 24);
    v5 = 12;
  }
  v13 = a2;
  v15[2] = &v12;
  v16 = v5;
  v6 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v7 = !_BitScanForward((unsigned int *)&v8, v6);
  for ( i = 0; !v7; v7 = !_BitScanForward((unsigned int *)&v8, v6) )
  {
    v6 &= v6 - 1;
    v9 = (unsigned int)v8;
    v10 = 32 * v8;
    if ( v10 + EtwpHostSiloState + 4556 )
    {
      if ( (*(_DWORD *)(v10 + EtwpHostSiloState + 4560) & 0x4000) != 0 )
      {
        v11 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4505) - 1LL;
        v15[1] = 8LL;
        v15[0] = a3 + 8 * v11;
        EtwpLogKernelEvent(
          (__int64)v15,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4504),
          2u,
          v4,
          0x500A02u);
      }
    }
  }
}
