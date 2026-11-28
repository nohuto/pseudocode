/*
 * XREFs of TtCreateTable @ 0x1400CDED4
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppInitializeNeighborSet @ 0x1400CE068 (IppInitializeNeighborSet.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     IppInitializeIprLockedSet @ 0x140190078 (IppInitializeIprLockedSet.c)
 *     IppInitializeReassembler @ 0x1401955B0 (IppInitializeReassembler.c)
 *     IppInitializeMfeSet @ 0x140195FE4 (IppInitializeMfeSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtCreateTable(int a1, __int16 a2, char a3)
{
  unsigned __int16 v5; // di
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // cx
  __int64 result; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD v11[9]; // [rsp+30h] [rbp-48h] BYREF

  v5 = 4;
  v6 = (a2 - 1) | ((unsigned __int16)(a2 - 1) >> 1) | ((unsigned __int16)((a2 - 1) | ((unsigned __int16)(a2 - 1) >> 1)) >> 2);
  v7 = (v6 | (v6 >> 4) | ((unsigned __int16)(v6 | (v6 >> 4)) >> 8)) + 1;
  if ( v7 >= 4u )
  {
    v5 = 0x8000;
    if ( v7 < 0x8000u )
      v5 = (v6 | (v6 >> 4) | ((unsigned __int16)(v6 | (v6 >> 4)) >> 8)) + 1;
  }
  v11[1] = 0LL;
  v11[0] = 1LL;
  result = ExAllocatePool3(64LL, (a3 != 0 ? 80LL : 56LL) + 24LL * v5, 1953787977LL, v11, 1);
  v9 = result;
  if ( result )
  {
    RtlInitializeTimerWheel(result, v5, 1LL, 0LL, a1);
    if ( a3 )
    {
      v10 = (_QWORD *)(v9 + 8 * (3LL * v5 + 7));
      v10[2] = 0LL;
      v10[1] = v10;
      *v10 = v10;
    }
    RtlSuspendTimerWheel(v9);
    return v9;
  }
  return result;
}
