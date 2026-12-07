/*
 * XREFs of IoDuplicateDependency
 * Callers:
 *     <none>
 * Callees:
 *     PiGetDependentList
 *     PiListEntryToDependencyEdge
 *     PipAddDependencyEdgeBetweenNodes
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipCreateDependencyNode
 *     PipDereferenceDependencyNode
 *     PipProcessRebuildPowerRelationsQueue
 *     PipQueryBindingResolution
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IoDuplicateDependency(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 *BindingResolution; // rax
  __int64 *DependencyNode; // rbx
  __int64 *DependentList; // r15
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  UNICODE_STRING *v11; // r12
  UNICODE_STRING *v12; // r14
  PCUNICODE_STRING *v13; // r8
  int v14; // eax
  _DWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]

  v16[1] = 0;
  if ( a1 && a2 )
  {
    v4 = 0;
    PnpAcquireDependencyRelationsLock(1);
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 312) + 80LL) )
    {
LABEL_4:
      PnpReleaseDependencyRelationsLock();
      return v4;
    }
    v16[0] = 0;
    v17 = a2;
    BindingResolution = PipQueryBindingResolution((__int64)v16);
    DependencyNode = BindingResolution;
    if ( BindingResolution )
    {
      ++*((_DWORD *)BindingResolution + 22);
    }
    else
    {
      DependencyNode = PipCreateDependencyNode((__int64)v16);
      if ( !DependencyNode )
      {
        v4 = -1073741670;
        goto LABEL_4;
      }
    }
    DependentList = PiGetDependentList(a1);
    v8 = (__int64 *)*DependentList;
    while ( v8 != DependentList )
    {
      v9 = PiListEntryToDependencyEdge((__int64)v8, 1);
      v8 = (__int64 *)*v8;
      v10 = v9;
      v11 = (UNICODE_STRING *)(v9 + 56);
      v12 = *(UNICODE_STRING **)(v9 + 56);
      while ( v12 != v11 )
      {
        v13 = (PCUNICODE_STRING *)v12;
        v12 = *(UNICODE_STRING **)&v12->Length;
        v14 = PipAddDependencyEdgeBetweenNodes(*(_QWORD *)(v10 + 40), (__int64)DependencyNode, v13 + 2);
        if ( v14 < 0 )
        {
          v4 = v14;
          goto LABEL_15;
        }
      }
    }
LABEL_15:
    PipDereferenceDependencyNode((__int64)DependencyNode);
    PipAddDependentsToRebuildPowerRelationsQueue(a2);
    PnpReleaseDependencyRelationsLock();
    PipProcessRebuildPowerRelationsQueue();
    return v4;
  }
  return 3221225485LL;
}
