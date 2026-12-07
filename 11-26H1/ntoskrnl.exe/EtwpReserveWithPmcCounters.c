/*
 * XREFs of EtwpReserveWithPmcCounters
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpReserveTraceBuffer
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall EtwpReserveWithPmcCounters(__int64 a1, __int16 a2, int a3, __int64 a4, signed __int64 *a5, int a6)
{
  __int64 v6; // r13
  __int64 v8; // rax
  int v9; // edi
  unsigned int v10; // r14d
  unsigned int v11; // r12d
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v13; // cl
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int16 v18; // [rsp+78h] [rbp+10h]
  int v19; // [rsp+80h] [rbp+18h]

  v18 = a2;
  v6 = *(_QWORD *)(a1 + 1064);
  v8 = a4;
  v9 = (unsigned __int8)*(_DWORD *)(v6 + 20);
  v19 = *(_DWORD *)(v6 + 20);
  v10 = 8 * v9 + 16;
  v11 = v10 + a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v13 = KeGetCurrentIrql();
    if ( v13 != 2 )
    {
      HIBYTE(a2) = 0;
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v13, a2);
      v8 = a4;
    }
  }
  v14 = EtwpReserveTraceBuffer((unsigned int *)a1, v11, v8, a5, a6);
  v15 = v14;
  if ( v14 )
  {
    *(_QWORD *)(v14 + 8) = *a5;
    *(_WORD *)(v14 + 4) = v11;
    *(_DWORD *)v14 = (unsigned __int8)a6 | (v9 << 8) | 0xC0110000;
    *(_WORD *)(v14 + 6) = v18;
    v16 = *(_QWORD *)(v6 + 8LL * KeGetPcr()->Prcb.Number + 24);
    if ( v16 )
    {
      guard_dispatch_icall_no_overrides(v16, v14 + 16);
    }
    else
    {
      memset_0((void *)(v14 + 16), 0, 8LL * (unsigned __int8)v19);
    }
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return v15 + v10;
  }
  else
  {
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
}
