/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C0064D20
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C00650E0 (IppLoopbackIndicatePackets.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  char v1; // si
  __int64 v2; // r14
  char v3; // r13
  int *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rbp
  KIRQL v7; // r12
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  _DWORD *v10; // rcx
  bool v11; // zf
  int *v12; // rbx
  int v13; // eax
  _DWORD *v14; // rcx
  bool v15; // zf
  __int128 v16; // [rsp+20h] [rbp-58h]
  _OWORD v17[4]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL v18; // [rsp+80h] [rbp+8h]
  char v19; // [rsp+88h] [rbp+10h]

  v1 = 0;
  v2 = *(_QWORD *)Parameter;
  v3 = 0;
  v19 = 0;
  v18 = Parameter[8];
  while ( *(_BYTE *)(v2 + 18153) != 1 || v3 != 2 )
  {
    v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v5 = *v4;
    if ( *v4 )
    {
      if ( v5 == 1 )
      {
        ++v4[32];
      }
      else if ( v5 == 2 )
      {
        ++v4[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
      {
        *((_QWORD *)v4 + 1) = MEMORY[0xFFFFF78000000008];
        *v4 = 2;
        *((_QWORD *)v4 + 2) = 0LL;
        *((_QWORD *)v4 + 3) = 0LL;
        *((_QWORD *)v4 + 4) = 0LL;
        *((_QWORD *)v4 + 5) = 0LL;
        *((_QWORD *)v4 + 6) = 0LL;
        *((_QWORD *)v4 + 7) = 0LL;
        *((_QWORD *)v4 + 8) = 0LL;
        *((_QWORD *)v4 + 9) = 0LL;
        *((_QWORD *)v4 + 10) = 0LL;
        *((_QWORD *)v4 + 11) = 0LL;
        *((_QWORD *)v4 + 12) = 0LL;
        *((_QWORD *)v4 + 13) = 0LL;
      }
      else
      {
        *v4 = 1;
        *((_QWORD *)v4 + 4) = 0LL;
        *((_QWORD *)v4 + 5) = 0LL;
        *((_QWORD *)v4 + 6) = 0LL;
        *((_QWORD *)v4 + 7) = 0LL;
        *((_QWORD *)v4 + 8) = 0LL;
        *((_QWORD *)v4 + 9) = 0LL;
        *((_QWORD *)v4 + 10) = 0LL;
        *((_QWORD *)v4 + 11) = 0LL;
        *((_QWORD *)v4 + 12) = 0LL;
        *((_QWORD *)v4 + 13) = 0LL;
        *((_QWORD *)v4 + 14) = 0LL;
        *((_QWORD *)v4 + 15) = 0LL;
        v4[32] = 1;
      }
      v4[28] = 1;
    }
    v6 = *(_QWORD **)(v2 + 18112);
    *(_QWORD *)(v2 + 18112) = 0LL;
    *(_QWORD *)(v2 + 18120) = v2 + 18112;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18128));
    v7 = v18;
    while ( 1 )
    {
      v8 = 1;
      v9 = v6;
      do
      {
        if ( !*v9 )
          break;
        ++v8;
        v9 = (_QWORD *)*v9;
      }
      while ( v8 < 0x20 );
      *(_QWORD *)&v16 = v6;
      v6 = (_QWORD *)*v9;
      *v9 = 0LL;
      *((_QWORD *)&v16 + 1) = v9;
      if ( !v1 )
        goto LABEL_34;
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 1 )
      {
        v11 = v10[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v10 == 2 )
      {
        v11 = v10[28]-- == 1;
LABEL_22:
        if ( v11 )
          *v10 = 0;
      }
      KeLowerIrql(v7);
      v7 = KfRaiseIrql(2u);
      v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v13 = *v12;
      if ( *v12 )
      {
        if ( v13 == 1 )
        {
          ++v12[32];
        }
        else if ( v13 == 2 )
        {
          ++v12[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v12 + 2)) )
        {
          *((_QWORD *)v12 + 1) = MEMORY[0xFFFFF78000000008];
          *v12 = 2;
          *((_QWORD *)v12 + 2) = 0LL;
          *((_QWORD *)v12 + 3) = 0LL;
          *((_QWORD *)v12 + 4) = 0LL;
          *((_QWORD *)v12 + 5) = 0LL;
          *((_QWORD *)v12 + 6) = 0LL;
          *((_QWORD *)v12 + 7) = 0LL;
          *((_QWORD *)v12 + 8) = 0LL;
          *((_QWORD *)v12 + 9) = 0LL;
          *((_QWORD *)v12 + 10) = 0LL;
          *((_QWORD *)v12 + 11) = 0LL;
          *((_QWORD *)v12 + 12) = 0LL;
          *((_QWORD *)v12 + 13) = 0LL;
        }
        else
        {
          *v12 = 1;
          *((_QWORD *)v12 + 4) = 0LL;
          *((_QWORD *)v12 + 5) = 0LL;
          *((_QWORD *)v12 + 6) = 0LL;
          *((_QWORD *)v12 + 7) = 0LL;
          *((_QWORD *)v12 + 8) = 0LL;
          *((_QWORD *)v12 + 9) = 0LL;
          *((_QWORD *)v12 + 10) = 0LL;
          *((_QWORD *)v12 + 11) = 0LL;
          *((_QWORD *)v12 + 12) = 0LL;
          *((_QWORD *)v12 + 13) = 0LL;
          *((_QWORD *)v12 + 14) = 0LL;
          *((_QWORD *)v12 + 15) = 0LL;
          v12[32] = 1;
        }
        v12[28] = 1;
      }
      v1 = 0;
LABEL_34:
      v17[0] = v16;
      IppLoopbackIndicatePackets(v2, v17);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18128));
      *(_DWORD *)(v2 + 18136) -= v8;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18128));
      if ( !v6 )
        break;
      v1 = 1;
    }
    v18 = v7;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18128));
    v3 = v19;
    if ( *(_BYTE *)(v2 + 18153) == 1 )
      v3 = ++v19;
    if ( *(_QWORD *)(v2 + 18112) )
      v1 = 1;
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 1 )
    {
      v15 = v14[32]-- == 1;
LABEL_44:
      if ( v15 )
        *v14 = 0;
    }
    else if ( *v14 == 2 )
    {
      v15 = v14[28]-- == 1;
      goto LABEL_44;
    }
    if ( !*(_QWORD *)(v2 + 18112) )
    {
      *(_WORD *)(v2 + 18152) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *(PIO_WORKITEM *)(v2 + 18144),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    (PVOID)v2);
  *(_WORD *)(v2 + 18152) = 1;
}
