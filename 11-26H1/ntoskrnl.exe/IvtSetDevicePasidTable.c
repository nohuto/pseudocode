/*
 * XREFs of IvtSetDevicePasidTable
 * Callers:
 *     <none>
 * Callees:
 *     IvtBuildDefaultDomain
 *     IvtFreeScalableModePasidTables
 *     IvtUpdateScalableModeContextEntry
 *     IvtUpdateScalableModeTranslationStructures
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

void __fastcall IvtSetDevicePasidTable(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v7; // r15
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r8
  int v13; // [rsp+28h] [rbp-F0h]
  int v14; // [rsp+30h] [rbp-E8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v16[21]; // [rsp+70h] [rbp-A8h] BYREF

  memset_0(v16, 0, 0x70uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  v9 = *(_QWORD *)(a2 + 88);
  v10 = *(_QWORD *)(a2 + 80);
  if ( v9 )
  {
    if ( v10 )
    {
      v11 = *(unsigned int *)(v10 + 44);
      if ( v9 != v10 )
      {
        v7 = 1;
      }
    }
    else
    {
      v11 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 44LL);
    }
    *(_QWORD *)(a2 + 80) = v9;
  }
  else
  {
    v11 = *(unsigned int *)(v10 + 44);
    v9 = *(_QWORD *)(a2 + 80);
  }
  *(_QWORD *)(a2 + 88) = 0LL;
  if ( !a4 )
  {
    IvtUpdateScalableModeContextEntry(
      a1,
      *(unsigned int **)(a2 + 72),
      v9,
      *(_DWORD *)(a2 + 96),
      *(_DWORD *)(v9 + 48),
      v13,
      v14,
      0,
      v11);
LABEL_19:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v7 )
    {
      IvtFreeScalableModePasidTables(a1, v10);
    }
    return;
  }
  *(_DWORD *)(v9 + 48) = 3;
  if ( (int)IvtBuildDefaultDomain(a1, (unsigned __int64 *)v16, *(_BYTE *)(a2 + 48)) >= 0 )
  {
    IvtUpdateScalableModeTranslationStructures(a1, a2, v12, 4, *(_DWORD *)(a2 + 96), (__int64)v16, 0, v11);
    goto LABEL_19;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}
