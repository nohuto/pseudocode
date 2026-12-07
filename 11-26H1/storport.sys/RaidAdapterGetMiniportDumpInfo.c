/*
 * XREFs of RaidAdapterGetMiniportDumpInfo
 * Callers:
 *     RaidAdapterPopulateMiniportDumpInfo
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterGetMiniportDumpInfo(__int64 a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  _QWORD *v5; // rdi
  unsigned __int16 v8; // bx
  _QWORD *v9; // r13
  _QWORD *v10; // rax
  int v11; // ebx
  unsigned int v12; // ebp
  unsigned int v13; // eax
  int *Pool; // rax
  int *v15; // rsi
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // r9d
  _QWORD *v19; // rcx
  _BYTE *v20; // r8
  int *v21; // rdx
  int *v22; // rdx
  __int64 v23; // rdx
  _QWORD *Srb; // rdi
  __int64 v25; // rax
  char *ContiguousIoResources; // rax
  __int64 v27; // rdx
  __int64 v28; // r12
  __int64 v30; // rbp
  int v31; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v33; // [rsp+30h] [rbp-68h]
  int *v34; // [rsp+38h] [rbp-60h]
  int *v35; // [rsp+40h] [rbp-58h]
  int *v36; // [rsp+48h] [rbp-50h]
  char v37; // [rsp+A8h] [rbp+10h]

  v5 = (_QWORD *)(a2 + 24);
  v8 = 0;
  v34 = 0LL;
  *a5 = 0LL;
  v9 = 0LL;
  v10 = *(_QWORD **)(a2 + 24);
  v35 = 0LL;
  v37 = 0;
  while ( v10 != v5 )
  {
    if ( v10[6] == a3 && ++v8 == 0xFFFF )
    {
      return (unsigned int)-1073741637;
    }
    v10 = (_QWORD *)*v10;
  }
  if ( v8 > 4u )
  {
    return (unsigned int)-1073741637;
  }
  *(_DWORD *)(a3 + 72) = v8 << 16;
  v12 = 16 * v8 + (a4 != 0 ? 16 : 24);
  v13 = 24;
  if ( v12 > 0x18 )
  {
    v13 = 16 * v8 + (a4 != 0 ? 16 : 24);
  }
  v33 = v13;
  Pool = (int *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v13, 0x44436152u, *(void **)(a1 + 8));
  v36 = Pool;
  v15 = Pool;
  if ( Pool )
  {
    if ( a4 )
    {
      v12 = 32;
      Pool[3] = v8;
      v34 = Pool;
      v16 = 1196246089;
      v17 = 32;
    }
    else
    {
      *((_WORD *)Pool + 6) = v8;
      *((_WORD *)Pool + 7) = 1;
      Pool[4] = 16;
      v16 = 1196246085;
      v35 = v15;
      v17 = 28;
    }
    *v15 = v17;
    v18 = 0;
    v15[1] = v12;
    v15[2] = v16;
    v19 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 != v5 )
    {
      do
      {
        if ( v19[6] == a3 )
        {
          v20 = (_BYTE *)v19[5];
          v21 = v34 + 4;
          if ( !a4 )
          {
            v21 = v35 + 6;
          }
          v22 = &v21[v18];
          v18 += 4;
          *(_WORD *)v22 = 1;
          v22[1] = 4;
          *((_BYTE *)v22 + 8) = v20[48];
          *((_BYTE *)v22 + 9) = v20[49];
          *((_BYTE *)v22 + 10) = v20[50];
        }
        v19 = (_QWORD *)*v19;
      }
      while ( v19 != v5 );
      v15 = v36;
      v9 = 0LL;
    }
    Srb = RaidAllocateSrb(*(void **)(a1 + 8), 42, *(_BYTE *)(a1 + 482), 0);
    if ( !Srb )
    {
      v11 = -1073741670;
      goto LABEL_30;
    }
    v25 = 316LL;
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v25 = 524LL;
    }
    ContiguousIoResources = StorAllocateContiguousIoResources(
                              ((*(_DWORD *)(v25 + a1) + 7) & 0xFFFFFFF8) + 1200,
                              v23,
                              (PHYSICAL_ADDRESS *)a1);
    v28 = (__int64)ContiguousIoResources;
    if ( ContiguousIoResources )
    {
      v30 = (__int64)(ContiguousIoResources + 48);
      RaidZeroXrb((__int64)(ContiguousIoResources + 48), v27, 0, 0LL);
      *(_BYTE *)(v30 + 17) |= 8u;
      *(_QWORD *)(v30 + 176) = 0LL;
      *(_QWORD *)(v30 + 184) = v15;
      *(_QWORD *)(v30 + 168) = Srb;
      if ( *(_BYTE *)(a1 + 482) == 1 )
      {
        Srb[10] = 0LL;
        v9 = Srb;
        Srb[12] = v30;
        *((_DWORD *)Srb + 6) = 256;
        *((_DWORD *)Srb + 5) = 42;
        Srb[8] = v15;
        *((_DWORD *)Srb + 15) = v33;
        *((_DWORD *)Srb + 10) = 10;
        v37 = 1;
        if ( !*(_BYTE *)(a1 + 4434) )
        {
          *((_DWORD *)Srb + 6) = 192;
        }
      }
      else
      {
        Srb[6] = v30;
        *((_DWORD *)Srb + 3) = 256;
        *((_BYTE *)Srb + 2) = 42;
        Srb[3] = v15;
        *((_DWORD *)Srb + 4) = v33;
        *(_WORD *)Srb = 88;
        *((_DWORD *)Srb + 5) = 10;
        if ( !*(_BYTE *)(a1 + 4434) )
        {
          *((_DWORD *)Srb + 3) = 192;
        }
      }
      RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v28 + 1200);
      KeInitializeEvent((PRKEVENT)(v30 + 664), NotificationEvent, 0);
      RaidXrbSetCompletionRoutine(v30, (__int64)RaidXrbSignalCompletion);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x43u,
          (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
          v30,
          Srb);
      }
      if ( *(_BYTE *)(a1 + 4434) )
      {
        v31 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v30);
      }
      else
      {
        v31 = RaidAdapterPostScatterGatherExecute(a1, v30);
      }
      v11 = v31;
      if ( v31 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v30 + 664), Executive, 0, 0, 0LL);
        v11 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x44u,
          (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
          v11,
          Timeout);
      }
      if ( v11 >= 0 )
      {
        if ( (unsigned int)*v15 >= 0x18 && v15[2] == 1297105993 )
        {
          *a5 = v15;
          v15 = 0LL;
        }
        else
        {
          v11 = -1073739509;
        }
      }
      RaidXrbDeallocateResources(v30, 0);
      StorFreeContiguousIoResources(a1, v28);
      if ( v37 == 1 )
      {
        if ( !v9 )
        {
          v9 = Srb;
        }
        v9[10] = 0LL;
        v9[13] = 0LL;
LABEL_29:
        RaidFreeSrb(Srb);
        if ( !v15 )
        {
          return (unsigned int)v11;
        }
LABEL_30:
        ExFreePoolWithTag(v15, 'DCaR');
        return (unsigned int)v11;
      }
    }
    else
    {
      v11 = -1073741670;
    }
    Srb[6] = 0LL;
    Srb[7] = 0LL;
    goto LABEL_29;
  }
  return (unsigned int)-1073741670;
}
