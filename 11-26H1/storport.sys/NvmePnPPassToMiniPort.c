/*
 * XREFs of NvmePnPPassToMiniPort
 * Callers:
 *     NvmeAdapterReleaseResources
 * Callees:
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NVMeAllocateContiguousIoResources
 *     NVMeFreeContiguousIoResources
 *     RaidAllocateSrb
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 */

__int64 NvmePnPPassToMiniPort(__int64 a1, int a2, __int64 a3, ...)
{
  __int64 v3; // rdi
  char *v4; // r12
  char *v5; // rbp
  char *v6; // r14
  int v7; // eax
  char *Srb; // rbx
  int v10; // ecx
  _QWORD *ContiguousIoResources; // r13
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // r15
  unsigned int v16; // ecx
  __int64 v17; // rsi
  char v18; // r11
  _QWORD *v19; // rdx
  int v20; // eax
  int v21; // r14d
  unsigned int v22; // ebp
  char *v23; // rax
  unsigned int v26; // [rsp+90h] [rbp+18h]
  LARGE_INTEGER Interval; // [rsp+98h] [rbp+20h] BYREF
  va_list Intervala; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Intervala, a3);
  Interval.QuadPart = va_arg(va1, _QWORD);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 1314278989 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 128LL);
    v7 = *(_DWORD *)v3;
  }
  if ( v7 != 1314275652 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v3 + 400) || !*(_QWORD *)(v3 + 408) )
  {
    return 0LL;
  }
  Srb = 0LL;
  Interval.QuadPart = -1000LL;
  v10 = *(_DWORD *)v3;
  ContiguousIoResources = 0LL;
  v26 = 0;
  v12 = 316LL;
  v13 = 524LL;
  if ( *(_DWORD *)v3 != 1314275652 )
  {
    v12 = 524LL;
  }
  v14 = (*(_DWORD *)(v12 + v3) + 7) & 0xFFFFFFF8;
  if ( v10 == 1314275652 )
  {
    v15 = v3 + 274;
  }
  else
  {
    v15 = v3 + 482;
    if ( v10 != 1094997074 )
    {
      v15 = 98LL;
    }
  }
  while ( 1 )
  {
    if ( !Srb )
    {
      Srb = (char *)RaidAllocateSrb(*(void **)(v3 + 8), 37, *(_BYTE *)v15, 0);
    }
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = NVMeAllocateContiguousIoResources(v14 + 1200, v13, (_QWORD *)v3);
    }
    if ( Srb && ContiguousIoResources )
    {
      v17 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v13, 0, 0LL);
      ContiguousIoResources[27] = Srb;
      ContiguousIoResources[28] = *((_QWORD *)Srb + 6);
      if ( *(_BYTE *)v15 == 1 )
      {
        v4 = Srb;
        v5 = &Srb[*((unsigned int *)Srb + 13)];
        v6 = &Srb[*((unsigned int *)Srb + 30)];
        *((_QWORD *)Srb + 8) = 0LL;
        *((_QWORD *)Srb + 12) = v17;
        *((_DWORD *)Srb + 5) = 37;
        *((_DWORD *)Srb + 6) = 256;
        *((_DWORD *)Srb + 10) = 10;
        *((_DWORD *)Srb + 15) = 0;
        *(_DWORD *)v6 = 98;
        *((_DWORD *)v6 + 1) = 16;
        *((_DWORD *)v6 + 3) = a2;
        v6[8] = 0;
        ContiguousIoResources[29] = *((_QWORD *)Srb + 8);
      }
      RaSrbSetMiniportContext((int *)v3, (__int64)Srb, (__int64)(ContiguousIoResources + 150));
      if ( **(_DWORD **)(a1 + 64) != 1314278989 )
      {
        if ( *(_BYTE *)v15 == 1 )
        {
          *((_DWORD *)v6 + 4) = 1;
          *((_WORD *)v5 + 4) = 0;
          v5[10] = v18;
        }
        else
        {
          *((_DWORD *)Srb + 16) = 1;
          *(_WORD *)(Srb + 5) = 0;
          Srb[7] = v18;
        }
      }
      KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 89), NotificationEvent, 0);
      v19 = ContiguousIoResources + 6;
      ContiguousIoResources[88] = RaidXrbSignalCompletion;
      if ( (*(_DWORD *)(v3 + 144) & 0x1000LL) != 0 )
      {
        v20 = NvmeAdapterRaiseIrqlAndExecuteXrb(v3, v19);
      }
      else
      {
        v20 = NvmeAdapterExecuteXrb(v3, v19);
      }
      v21 = v20;
      if ( v20 >= 0 )
      {
        KeWaitForSingleObject(ContiguousIoResources + 89, Executive, 0, 0, 0LL);
      }
      v22 = 0;
      if ( v21 == 258 )
      {
        v22 = -1073741643;
      }
      goto LABEL_36;
    }
    v16 = v26++;
    if ( v16 >= 3 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)Intervala);
  }
  v17 = 0LL;
  v22 = -1073741801;
  if ( !ContiguousIoResources )
  {
    goto LABEL_37;
  }
LABEL_36:
  RaidXrbDeallocateResources(v17, 0);
  NVMeFreeContiguousIoResources(v3, (__int64)ContiguousIoResources);
LABEL_37:
  if ( Srb )
  {
    if ( *(_BYTE *)v15 == 1 )
    {
      v23 = Srb;
      if ( v4 )
      {
        v23 = v4;
      }
      *((_QWORD *)v23 + 10) = 0LL;
      *((_QWORD *)v23 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return v22;
}
