/*
 * XREFs of PfSnSectionInfoCleanupWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PfSnCleanupPrefetchSectionInfo
 */

void __fastcall PfSnSectionInfoCleanupWorkItem(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rsi
  __int64 v3; // r15
  __int64 v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rdi
  void *v7; // rcx
  __int64 v8; // rax
  unsigned __int32 v9; // eax

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD **)(v1 + 8);
  v3 = v2[8];
  v4 = v2[9];
  _interlockedbittestandset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 0x19u);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  while ( 1 )
  {
    v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 28), 1u);
    if ( v9 >= *(_DWORD *)(v1 + 32) )
    {
      break;
    }
    v6 = v9;
    v7 = *(void **)(v3 + 8LL * v9);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    v8 = *(unsigned int *)(v4 + 4 * v6);
    if ( (int)v8 >= 0 )
    {
      PfSnCleanupPrefetchSectionInfo(v2[7] + 56 * v8, (__int64)v2, 1);
    }
  }
  KeLeaveCriticalRegion();
  _interlockedbittestandreset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 0x19u);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v1);
}
