/*
 * XREFs of IppLoopbackTransmitWorker @ 0x1C00649C0
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C00650E0 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppLoopbackTransmitWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // r12
  char v4; // bl
  KIRQL v5; // r14
  char v6; // bp
  int *v7; // rbx
  int v8; // eax
  _QWORD *v9; // r13
  unsigned int v10; // r15d
  _QWORD *v11; // rax
  _DWORD *v12; // rcx
  bool v13; // zf
  int *v14; // rbx
  int v15; // eax
  _QWORD *v16; // rsi
  _DWORD *v17; // rcx
  bool v18; // zf
  __int128 v19; // [rsp+20h] [rbp-58h]
  _OWORD v20[4]; // [rsp+30h] [rbp-48h] BYREF
  char v21; // [rsp+88h] [rbp+10h]
  KIRQL v22; // [rsp+90h] [rbp+18h]
  KIRQL v23; // [rsp+98h] [rbp+20h]

  v2 = (KSPIN_LOCK *)(Context + 18128);
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 2266);
  v4 = 0;
  v5 = v23;
  v6 = 0;
  v21 = 0;
  do
  {
    if ( Context[18153] == 1 && v4 == 2 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 2268), IppLoopbackTransmitWorker, DelayedWorkQueue, Context);
      *((_WORD *)Context + 9076) = 1;
      goto LABEL_48;
    }
    v7 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v8 = *v7;
    if ( *v7 )
    {
      if ( v8 == 1 )
      {
        ++v7[32];
      }
      else if ( v8 == 2 )
      {
        ++v7[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v7 + 2)) )
      {
        *((_QWORD *)v7 + 1) = MEMORY[0xFFFFF78000000008];
        *v7 = 2;
        memset(v7 + 4, 0, 0x30uLL);
        memset(v7 + 16, 0, 0x30uLL);
      }
      else
      {
        *v7 = 1;
        memset(v7 + 8, 0, 0x30uLL);
        memset(v7 + 20, 0, 0x30uLL);
        v7[32] = 1;
      }
      v7[28] = 1;
    }
    v9 = (_QWORD *)*((_QWORD *)Context + 2264);
    *((_QWORD *)Context + 2264) = 0LL;
    *((_QWORD *)Context + 2265) = Context + 18112;
    KeReleaseSpinLockFromDpcLevel(v2);
    while ( 1 )
    {
      v10 = 1;
      v11 = v9;
      do
      {
        if ( !*v11 )
          break;
        ++v10;
        v11 = (_QWORD *)*v11;
      }
      while ( v10 < 0x20 );
      *(_QWORD *)&v19 = v9;
      v9 = (_QWORD *)*v11;
      *v11 = 0LL;
      *((_QWORD *)&v19 + 1) = v11;
      if ( !v6 )
        goto LABEL_34;
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v12 == 1 )
      {
        v13 = v12[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v12 == 2 )
      {
        v13 = v12[28]-- == 1;
LABEL_22:
        if ( v13 )
          *v12 = 0;
      }
      KeLowerIrql(v5);
      v22 = KfRaiseIrql(2u);
      v5 = v22;
      v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v15 = *v14;
      if ( *v14 )
      {
        if ( v15 == 1 )
        {
          ++v14[32];
        }
        else if ( v15 == 2 )
        {
          ++v14[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v14 + 2)) )
        {
          *((_QWORD *)v14 + 1) = MEMORY[0xFFFFF78000000008];
          *v14 = 2;
          memset(v14 + 4, 0, 0x30uLL);
          memset(v14 + 16, 0, 0x30uLL);
        }
        else
        {
          *v14 = 1;
          memset(v14 + 8, 0, 0x30uLL);
          memset(v14 + 20, 0, 0x30uLL);
          v14[32] = 1;
        }
        v5 = v22;
        v14[28] = 1;
      }
      v6 = 0;
LABEL_34:
      v20[0] = v19;
      IppLoopbackIndicatePackets(Context, v20);
      KeAcquireSpinLockAtDpcLevel(v2);
      *((_DWORD *)Context + 4534) -= v10;
      KeReleaseSpinLockFromDpcLevel(v2);
      if ( !v9 )
        break;
      v6 = 1;
    }
    KeAcquireSpinLockAtDpcLevel(v2);
    v4 = v21;
    v16 = Context + 18112;
    if ( Context[18153] == 1 )
      v4 = ++v21;
    if ( *v16 )
      v6 = 1;
    v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v17 == 1 )
    {
      v18 = v17[32]-- == 1;
LABEL_44:
      if ( v18 )
        *v17 = 0;
    }
    else if ( *v17 == 2 )
    {
      v18 = v17[28]-- == 1;
      goto LABEL_44;
    }
  }
  while ( *v16 );
  *((_WORD *)Context + 9076) = 0;
LABEL_48:
  KeReleaseSpinLock(v2, v23);
}
