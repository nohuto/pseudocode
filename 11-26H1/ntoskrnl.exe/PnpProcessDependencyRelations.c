/*
 * XREFs of PnpProcessDependencyRelations
 * Callers:
 *     PnpProcessRelation
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiGetDependentList
 *     PiListEntryToDependencyEdge
 *     PipIsDevNodeDNStarted
 *     PnpProcessRelation
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall PnpProcessDependencyRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR BugCheckParameter3)
{
  struct _KTHREAD *CurrentThread; // rax
  int v6; // edi
  __int64 v7; // rbx
  __int64 *DependentList; // rsi
  __int64 *v12; // rbx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r10
  bool v19; // zf

  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 32);
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  DependentList = PiGetDependentList(v7);
  v12 = (__int64 *)*DependentList;
  while ( v12 != DependentList )
  {
    v14 = PiListEntryToDependencyEdge((__int64)v12, 1);
    v12 = (__int64 *)*v12;
    v16 = *(_QWORD *)(*(_QWORD *)(v14 + 40) + 48LL);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 312);
      v18 = *(_QWORD *)(v17 + 40);
      if ( *(_DWORD *)(v18 + 300) == 784 || *(_DWORD *)(v18 + 300) - 784 == v15 )
      {
        v19 = ((*(_DWORD *)(v18 + 304) - 788) & 0xFFFFFFFD) == 0;
      }
      else
      {
        v19 = (unsigned __int8)PipIsDevNodeDNStarted(*(_QWORD *)(v17 + 40)) == 0;
      }
      if ( !v19 )
      {
        v6 = PnpProcessRelation(v18, a2, a3, a4, BugCheckParameter3);
      }
      if ( v6 < 0 )
      {
        break;
      }
    }
  }
  PnpReleaseDependencyRelationsLock();
  return (unsigned int)v6;
}
