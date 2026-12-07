/*
 * XREFs of IvtConfigureAts
 * Callers:
 *     <none>
 * Callees:
 *     IvtAllocateTranslationStructures
 *     IvtBuildDefaultDomain
 *     IvtFreeScalableModePasidTables
 *     IvtGetDomainId
 *     IvtUpdateScalableModeContextEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall IvtConfigureAts(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // edi
  int v6; // r12d
  __int64 result; // rax
  bool v8; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 DomainId; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  unsigned int *v13; // rdx
  int v14; // [rsp+28h] [rbp-F0h]
  int v15; // [rsp+30h] [rbp-E8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int64 v17[21]; // [rsp+70h] [rbp-A8h] BYREF

  v3 = 0;
  v6 = 2 - (a3 != 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a2 + 80)
    || (memset_0(v17, 0, 0x70uLL), result = IvtBuildDefaultDomain(a1, v17, *(_BYTE *)(a2 + 48)), (int)result >= 0)
    && (result = IvtAllocateTranslationStructures(a1, a2, v17), v3 = result, (int)result >= 0) )
  {
    v8 = 0;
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
    DomainId = IvtGetDomainId(a1, a2);
    v11 = *(_QWORD *)(a2 + 88);
    v12 = *(_QWORD *)(a2 + 80);
    if ( v11 )
    {
      if ( v12 )
      {
        v8 = v11 != v12;
      }
      *(_QWORD *)(a2 + 80) = v11;
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 80);
    }
    v13 = *(unsigned int **)(a2 + 72);
    *(_QWORD *)(a2 + 88) = 0LL;
    *(_DWORD *)(a2 + 96) = v6;
    IvtUpdateScalableModeContextEntry(a1, v13, v11, v6, 0, v14, v15, 0, DomainId);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v8 )
    {
      IvtFreeScalableModePasidTables(a1, v12);
    }
    return v3;
  }
  return result;
}
