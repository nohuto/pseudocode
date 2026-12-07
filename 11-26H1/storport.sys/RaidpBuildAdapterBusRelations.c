/*
 * XREFs of RaidpBuildAdapterBusRelations
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidUnitSetEnumerated
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_q
 *     WPP_SF_qD
 */

__int64 __fastcall RaidpBuildAdapterBusRelations(__int64 a1, _QWORD *a2)
{
  void *v3; // r15
  __int64 v4; // rbp
  _DWORD *Pool; // r13
  unsigned int v6; // edi
  __int64 v7; // rsi
  _QWORD *i; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 Logger; // rcx
  _QWORD *v14; // r14
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rcx
  void *v20; // rcx
  PVOID v21; // rax
  __int64 v22; // rcx
  signed __int32 v24[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v25; // [rsp+20h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v26; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+A0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0LL;
  memset(&v26, 0, sizeof(v26));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 216), &v26);
  v4 = (unsigned int)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 240));
  if ( (*(_DWORD *)(a1 + 624) & 0x100) != 0 )
  {
    _InterlockedOr(v24, 0);
    v3 = *(void **)(a1 + 760);
    if ( v3 )
    {
      ObfReferenceObject(*(PVOID *)(a1 + 760));
      v4 = (unsigned int)(v4 + 1);
    }
  }
  Size = 8 * v4 + 16;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  if ( !Pool )
  {
    KeReleaseInStackQueuedSpinLock(&v26);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = -1073741801;
    goto LABEL_66;
  }
  v7 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
  }
  for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
  {
    v9 = i - 8;
    v10 = (__int64)(i - 8);
    if ( (i[55] & 4) != 0 )
    {
      RaidUnitSetEnumerated(v10, 1);
      ObfReferenceObject((PVOID)v9[1]);
      if ( (unsigned int)v7 > (unsigned int)v4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_36;
        }
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
        {
          Logger = WPP_GLOBAL_Control->Logger;
          LODWORD(v25) = v4;
          WPP_SF_DD(Logger, 0x28u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, v7, v25);
        }
        break;
      }
      *(_QWORD *)&Pool[2 * v7 + 2] = v9[1];
      v7 = (unsigned int)(v7 + 1);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v12 = 41;
        goto LABEL_26;
      }
    }
    else
    {
      RaidUnitSetEnumerated(v10, 0);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v12 = 39;
LABEL_26:
        WPP_SF_q(v11->Logger, v12, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, i - 8);
        continue;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
  }
LABEL_36:
  v14 = *(_QWORD **)(a1 + 224);
  while ( 2 )
  {
    if ( v14 != (_QWORD *)(a1 + 224) )
    {
      v15 = v14 - 8;
      v16 = (__int64)(v14 - 8);
      if ( (v14[55] & 4) != 0 )
      {
        RaidUnitSetEnumerated(v16, 1);
        if ( (unsigned int)v7 > (unsigned int)v4 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v19 = WPP_GLOBAL_Control->Logger;
            LODWORD(v25) = v4;
            WPP_SF_DD(v19, 0x2Cu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, v7, v25);
          }
          break;
        }
        ObfReferenceObject((PVOID)v15[1]);
        *(_QWORD *)&Pool[2 * v7 + 2] = v15[1];
        v7 = (unsigned int)(v7 + 1);
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v18 = 45;
LABEL_48:
          WPP_SF_q(v17->Logger, v18, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, v14 - 8);
        }
      }
      else
      {
        RaidUnitSetEnumerated(v16, 0);
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v18 = 43;
          goto LABEL_48;
        }
      }
      v14 = (_QWORD *)*v14;
      continue;
    }
    break;
  }
  if ( v3 && (unsigned int)v7 < (unsigned int)v4 )
  {
    *(_QWORD *)&Pool[2 * v7 + 2] = v3;
    LODWORD(v7) = v7 + 1;
    v3 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *Pool = v7;
  v20 = *(void **)(a1 + 4440);
  *a2 = Pool;
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'RDaR');
    *(_QWORD *)(a1 + 4440) = 0LL;
  }
  v21 = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 4440) = v21;
  if ( v21 )
  {
    memmove(v21, Pool, Size);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1);
  }
  v6 = 0;
LABEL_66:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v22 = WPP_GLOBAL_Control->Logger;
    LODWORD(v25) = v6;
    WPP_SF_qD(v22, 0x2Fu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, a1, v25);
  }
  return v6;
}
