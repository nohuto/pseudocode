/*
 * XREFs of FlReceiveNetBufferListChain @ 0x14014DE00
 * Callers:
 *     <none>
 * Callees:
 *     FlpCheckAndCoalesceNBLChain @ 0x140095970 (FlpCheckAndCoalesceNBLChain.c)
 *     NetioExpandKernelStackAndCallout @ 0x1400CAE10 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(_BYTE *a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // r14d
  unsigned int v7; // r10d
  __int128 v8; // rdi
  unsigned int LockArray_high; // ebx
  int v10; // r11d
  char v11; // r9
  unsigned int v12; // ebx
  struct _KMUTANT *v13; // rdi
  KIRQL CurrentIrql; // al
  __int64 v15; // r9
  __int128 Parameter; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h]
  __int128 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+98h] [rbp+38h] BYREF
  int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a4;
  v20 = a2;
  v5 = a5;
  v7 = a4;
  v21 = 0;
  *((_QWORD *)&v8 + 1) = a2;
  *(_QWORD *)&v8 = a1;
  Parameter = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a5 & 2;
  if ( (a5 & 2) == 0 )
    _InterlockedAdd64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 9,
      a4);
  if ( !a1[94] || (v11 = 0, TcpipGlobalRscDisabledMask) )
    v11 = 4;
  if ( !a1[93] || UroDisabledMask )
    v11 |= 1u;
  if ( !a1[92] || a1[95] )
  {
    if ( !v10 )
LABEL_15:
      _InterlockedAdd64(
        (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 27,
        v7);
  }
  else if ( !v10 )
  {
    if ( v11 != 5 )
    {
      FlpCheckAndCoalesceNBLChain((__int64)a1, &v20, &v22, v11);
      v7 = v22;
      *((_QWORD *)&v8 + 1) = v20;
    }
    goto LABEL_15;
  }
  Parameter = v8;
  *((_QWORD *)&v18 + 1) = &v21;
  *((_QWORD *)&v19 + 1) = FlpReturnNetBufferListChain;
  *(_QWORD *)&v18 = __PAIR64__(v7, a3);
  LODWORD(v19) = v5;
  v12 = HIDWORD(KeGetPcr()[1].LockArray);
  v13 = *(struct _KMUTANT **)(*(_QWORD *)(v8 + 32) + 648LL);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           v13,
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           &Parameter,
           v15,
           v12,
           CurrentIrql);
}
