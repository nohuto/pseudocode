/*
 * XREFs of IppLbTransmitAdaptiveOrWorkerMode @ 0x140137564
 * Callers:
 *     IppLbTransmitStackCallout @ 0x14006DCD0 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitWorker @ 0x140190BB0 (IppLbTransmitWorker.c)
 * Callees:
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 */

void __fastcall IppLbTransmitAdaptiveOrWorkerMode(_BYTE *Context, struct _IO_WORKITEM *a2, KIRQL a3)
{
  char v3; // bp
  _QWORD *v4; // r13
  char v5; // bl
  char v7; // al
  int *v8; // rbx
  int v9; // eax
  _QWORD *v10; // r12
  int v11; // r8d
  KIRQL v12; // r13
  unsigned int v13; // r15d
  _QWORD *v14; // rsi
  __int64 v15; // r14
  _DWORD *v16; // rcx
  bool v17; // zf
  int *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  char v21; // cl
  _DWORD *v22; // rcx
  __int64 v23[11]; // [rsp+30h] [rbp-58h] BYREF
  char v24; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v4 = Context + 8;
  v5 = 0;
  v24 = 0;
  do
  {
    v7 = Context[28];
    if ( (v7 & 1) != 0 && v5 == 2 )
    {
      Context[28] = v7 & 0xFE;
      IoQueueWorkItem(a2, IppLbTransmitWorker, HyperCriticalWorkQueue, Context);
      Context[28] |= 2u;
      return;
    }
    v8 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v9 = *v8;
    if ( *v8 )
    {
      if ( v9 == 1 )
      {
        ++v8[32];
      }
      else if ( v9 == 2 )
      {
        ++v8[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v8 + 2)) )
      {
        *((_QWORD *)v8 + 1) = MEMORY[0xFFFFF78000000008];
        *v8 = 2;
        *((_OWORD *)v8 + 1) = 0LL;
        *((_OWORD *)v8 + 2) = 0LL;
        *((_OWORD *)v8 + 3) = 0LL;
        *((_OWORD *)v8 + 4) = 0LL;
        *((_OWORD *)v8 + 5) = 0LL;
        *((_OWORD *)v8 + 6) = 0LL;
      }
      else
      {
        *v8 = 1;
        *((_OWORD *)v8 + 2) = 0LL;
        *((_OWORD *)v8 + 3) = 0LL;
        *((_OWORD *)v8 + 4) = 0LL;
        *((_OWORD *)v8 + 5) = 0LL;
        *((_OWORD *)v8 + 6) = 0LL;
        *((_OWORD *)v8 + 7) = 0LL;
        v8[32] = 1;
      }
      v8[28] = 1;
    }
    v10 = (_QWORD *)*v4;
    *v4 = 0LL;
    *((_QWORD *)Context + 2) = v4;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
    v12 = a3;
    while ( 1 )
    {
      v13 = 1;
      v14 = v10;
      do
      {
        if ( !*v14 )
          break;
        ++v13;
        v14 = (_QWORD *)*v14;
      }
      while ( v13 < 0x20 );
      v15 = (__int64)v10;
      v10 = (_QWORD *)*v14;
      *v14 = 0LL;
      if ( !v3 )
        goto LABEL_34;
      v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v16 != 1 )
      {
        if ( *v16 != 2 )
          goto LABEL_24;
        v17 = v16[28]-- == 1;
        if ( !v17 )
          goto LABEL_24;
LABEL_23:
        *v16 = 0;
        goto LABEL_24;
      }
      v17 = v16[32]-- == 1;
      if ( v17 )
        goto LABEL_23;
LABEL_24:
      KeLowerIrql(v12);
      v12 = KfRaiseIrql(2u);
      v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v19 = *v18;
      if ( *v18 )
      {
        if ( v19 == 1 )
        {
          ++v18[32];
        }
        else if ( v19 == 2 )
        {
          ++v18[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v18 + 2)) )
        {
          *((_QWORD *)v18 + 1) = MEMORY[0xFFFFF78000000008];
          *v18 = 2;
          *((_OWORD *)v18 + 1) = 0LL;
          *((_OWORD *)v18 + 2) = 0LL;
          *((_OWORD *)v18 + 3) = 0LL;
          *((_OWORD *)v18 + 4) = 0LL;
          *((_OWORD *)v18 + 5) = 0LL;
          *((_OWORD *)v18 + 6) = 0LL;
        }
        else
        {
          *v18 = 1;
          *((_OWORD *)v18 + 2) = 0LL;
          *((_OWORD *)v18 + 3) = 0LL;
          *((_OWORD *)v18 + 4) = 0LL;
          *((_OWORD *)v18 + 5) = 0LL;
          *((_OWORD *)v18 + 6) = 0LL;
          *((_OWORD *)v18 + 7) = 0LL;
          v18[32] = 1;
        }
        v18[28] = 1;
      }
      v3 = 0;
LABEL_34:
      v20 = *((_QWORD *)Context + 5);
      v23[0] = v15;
      v23[1] = (__int64)v14;
      IppLbIndicatePackets(v20, v23, v11);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
      *((_DWORD *)Context + 6) -= v13;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
      if ( !v10 )
        break;
      v3 = 1;
    }
    a3 = v12;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
    v4 = Context + 8;
    v21 = v24 + 1;
    if ( (Context[28] & 1) == 0 )
      v21 = v24;
    v5 = v21;
    v24 = v21;
    if ( *v4 )
      v3 = 1;
    v22 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v22 == 1 )
    {
      v17 = v22[32]-- == 1;
      if ( v17 )
        goto LABEL_45;
    }
    else if ( *v22 == 2 )
    {
      v17 = v22[28]-- == 1;
      if ( v17 )
LABEL_45:
        *v22 = 0;
    }
  }
  while ( *v4 );
}
