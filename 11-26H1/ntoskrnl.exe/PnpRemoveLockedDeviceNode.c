/*
 * XREFs of PnpRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopReleaseDeviceResources
 *     IopRemoveDevice
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiDmaGuardProcessPostRemove
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipIsProblemReadonly
 *     PipRestoreDevNodeState
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpDeleteAllDependencyRelations
 *     PnpDisableDeviceInterfaces
 *     PnpUnloadAttachedDriver
 *     PpHotSwapInitRemovalPolicy
 *     PpProfileCommitTransitioningDock
 */

void __fastcall PnpRemoveLockedDeviceNode(ULONG_PTR MaxDataSize, unsigned int a2, int a3)
{
  _QWORD *v3; // r13
  unsigned int v4; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // edx
  _QWORD *Pool2; // rdi
  _QWORD **v10; // r12
  KIRQL v11; // r9
  KIRQL v12; // al
  int v13; // edx
  __int64 v14; // rcx
  const wchar_t *v15; // rdx
  __int64 v16; // rax
  SIZE_T v17; // rsi
  _QWORD **v18; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  __int64 *i; // r8
  __int64 v23; // rax
  PVOID *v24; // rsi
  _QWORD **v25; // r15
  KIRQL v26; // al
  int v27; // eax
  __int64 v28; // rsi
  __int64 v29; // rcx

  v3 = *(_QWORD **)(MaxDataSize + 32);
  v4 = a2;
  PpHotSwapInitRemovalPolicy(MaxDataSize);
  v7 = *(_QWORD *)(v6 + 8);
  if ( v7 )
  {
    do
    {
      v27 = *(_DWORD *)(v7 + 396);
      v28 = *(_QWORD *)v7;
      if ( (v27 & 0x10) != 0 )
      {
        v27 &= ~0x10u;
        *(_DWORD *)(v7 + 396) = v27;
      }
      if ( *(_QWORD *)(v7 + 416) || *(_QWORD *)(v7 + 544) || (v27 & 0x40) != 0 )
      {
        PipSetDevNodeUserFlags(v7, 0x200u);
        IopRemoveDevice(*(PDEVICE_OBJECT *)(v7 + 32), 2);
        PipClearDevNodeUserFlags(v7, 512);
        IopReleaseDeviceResources(v7, 0);
      }
      PipSetDevNodeState(v7, 790);
      v7 = v28;
    }
    while ( v28 );
  }
  if ( (unsigned int)(*(_DWORD *)(MaxDataSize + 300) - 784) <= 1 )
  {
    if ( *(_DWORD *)(MaxDataSize + 304) == 787 )
    {
      return;
    }
    PipRestoreDevNodeState(MaxDataSize);
  }
  v8 = 0;
  if ( *(_DWORD *)(MaxDataSize + 300) != 790 )
  {
    JUMPOUT(0x1404995CALL);
  }
  v16 = v3[3];
  while ( v16 )
  {
    v16 = *(_QWORD *)(v16 + 24);
    ++v8;
  }
  Pool2 = 0LL;
  v10 = 0LL;
  if ( v8 )
  {
    v17 = (unsigned int)(8 * v8 + 16);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'edpP');
    if ( Pool2 )
    {
      v18 = (_QWORD **)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v17, 'edpP');
      v10 = v18;
      if ( v18 )
      {
        v19 = (_QWORD *)v3[3];
        v20 = Pool2;
        v21 = v18;
        while ( v19 )
        {
          ObfReferenceObjectWithTag(v19, 'tlfD');
          *v20++ = v19;
          *v21++ = v19[1];
          v19 = (_QWORD *)v19[3];
        }
        v4 = a2;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
  }
  v11 = KeAcquireQueuedSpinLock(0xAuLL);
  if ( Pool2 )
  {
    for ( i = Pool2; *i; *(_DWORD *)(*(_QWORD *)(v23 + 312) + 32LL) |= 8u )
    {
      *(_DWORD *)(*(_QWORD *)(*i + 312) + 32LL) &= ~4u;
      v23 = *i++;
    }
  }
  *(_DWORD *)(v3[39] + 32LL) &= ~4u;
  *(_DWORD *)(v3[39] + 32LL) |= 8u;
  KeReleaseQueuedSpinLock(0xAuLL, v11);
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 && (unsigned int)(*(_DWORD *)(MaxDataSize + 568) - 3) <= 1 )
  {
    PpProfileCommitTransitioningDock(MaxDataSize, 3);
  }
  if ( Pool2 )
  {
    v24 = (PVOID *)Pool2;
    v25 = v10;
    if ( *Pool2 )
    {
      do
      {
        v26 = KeAcquireQueuedSpinLock(0xAuLL);
        *(_DWORD *)(*((_QWORD *)*v24 + 39) + 32LL) &= ~8u;
        *(_DWORD *)(*((_QWORD *)*v24 + 39) + 32LL) |= 0x10u;
        KeReleaseQueuedSpinLock(0xAuLL, v26);
        PnpUnloadAttachedDriver(*v25);
        ObfDereferenceObjectWithTag(*v24++, 'tlfD');
        ++v25;
      }
      while ( *v24 );
    }
    ExFreePoolWithTag(Pool2, 0);
    ExFreePoolWithTag(v10, 0);
  }
  v12 = KeAcquireQueuedSpinLock(0xAuLL);
  *(_DWORD *)(v3[39] + 32LL) &= ~8u;
  *(_DWORD *)(v3[39] + 32LL) |= 0x10u;
  KeReleaseQueuedSpinLock(0xAuLL, v12);
  v13 = 788;
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    v13 = 790;
  }
  PipSetDevNodeState(MaxDataSize, v13);
  if ( v4
    && ((*(_DWORD *)(MaxDataSize + 396) & 0x6000) == 0
     || ((v4 - 22) & 0xFFFFFFFD) == 0
     || PipIsProblemReadonly(MaxDataSize, v4) && !PipIsProblemReadonly(v29, *(_DWORD *)(MaxDataSize + 404))) )
  {
    PipClearDevNodeProblem(MaxDataSize);
    PipSetDevNodeProblem(MaxDataSize, v4, a3);
  }
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    PnpDeleteAllDependencyRelations(v3);
  }
  PiDmaGuardProcessPostRemove(MaxDataSize, v4, 1);
  v15 = *(const wchar_t **)(MaxDataSize + 48);
  *(_DWORD *)(MaxDataSize + 704) &= ~0x20000u;
  if ( v15 )
  {
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v14, v15, 23);
  }
}
