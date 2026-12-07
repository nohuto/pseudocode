/*
 * XREFs of PnpReallocateResources
 * Callers:
 *     PiProcessResourceRequirementsChanged
 * Callees:
 *     IopCommitConfiguration
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     memset_0
 *     PipClearDevNodeFlags
 *     PipSetDevNodeFlags
 *     PnpBuildCmResourceLists
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpRebalance
 *     PnpReleaseResourcesInternal
 *     PnpRequestDeviceRemoval
 *     PnpRestoreResourcesInternal
 *     PnpStartDeviceNode
 *     PnpUpdateRebootRequiredReason
 */

void __fastcall PnpReallocateResources(ULONG_PTR a1)
{
  struct _KTHREAD *CurrentThread; // rax
  int v3; // r14d
  int ResourceRequirementsForAssignTable; // eax
  unsigned int v5; // esi
  int BestConfiguration; // edi
  int started; // eax
  int v8; // r9d
  int v9; // r8d
  __int64 v10; // rdx
  int v11; // esi
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+4Ch] [rbp-34h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  _BYTE vars0[24]; // [rsp+80h] [rbp+0h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+20h] BYREF

  memset_0(&v13, 0, 0x40uLL);
  v18 = 0;
  v12 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  v3 = *(_DWORD *)(a1 + 396);
  if ( (v3 & 0x400) == 0 )
  {
    goto LABEL_17;
  }
  PipClearDevNodeFlags(a1, 256);
  if ( (*(_DWORD *)(a1 + 396) & 0x800) != 0 )
  {
    memset_0(&v13, 0, 0x40uLL);
    v13 = *(_QWORD *)(a1 + 32);
    v16 = 0LL;
    v15 = 4;
    v14 = 640;
    ResourceRequirementsForAssignTable = PnpGetResourceRequirementsForAssignTable(
                                           (unsigned __int64)&v13,
                                           (unsigned __int64)vars0,
                                           &v18);
    v5 = v18;
    BestConfiguration = ResourceRequirementsForAssignTable;
    if ( !v18 )
    {
      goto LABEL_15;
    }
    if ( *(_QWORD *)(a1 + 416) )
    {
      PnpReleaseResourcesInternal((_QWORD *)a1);
    }
    BestConfiguration = PnpFindBestConfiguration((__int64)&v13, v5, (__int64 **)&v12);
    if ( BestConfiguration < 0 || (BestConfiguration = IopCommitConfiguration((_QWORD **)&v12), BestConfiguration < 0) )
    {
      v11 = PnpRestoreResourcesInternal(a1);
      if ( v11 < 0 )
      {
        PnpUpdateRebootRequiredReason(*(const wchar_t **)(a1 + 48), v10, 0x4000LL);
        v8 = v11;
        v9 = 14;
        goto LABEL_12;
      }
    }
    else
    {
      PipClearDevNodeFlags(a1, 3072);
      PnpBuildCmResourceLists((unsigned __int64)&v13, (unsigned __int64)vars0, 1);
      started = PnpStartDeviceNode(a1, 1, 1);
      BestConfiguration = started;
      if ( started < 0 )
      {
        v8 = started;
        v9 = 12;
LABEL_12:
        PnpRequestDeviceRemoval(a1, 0, v9, v8);
      }
    }
    PnpFreeResourceRequirementsForAssignTable((unsigned __int64)&v13, (unsigned __int64)vars0);
    goto LABEL_15;
  }
  BestConfiguration = PnpRebalance(a1, 0LL, 0, 0);
LABEL_15:
  if ( BestConfiguration < 0 )
  {
    PipClearDevNodeFlags(a1, 256);
    PipSetDevNodeFlags(a1, v3 & 0x100);
  }
LABEL_17:
  KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
  KeLeaveCriticalRegion();
}
