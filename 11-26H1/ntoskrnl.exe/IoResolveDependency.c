/*
 * XREFs of IoResolveDependency
 * Callers:
 *     <none>
 * Callees:
 *     PipAddBindingId
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipAttemptDependentsStart
 *     PipCreateDependencyNode
 *     PipDeleteBindingId
 *     PipDereferenceDependencyNode
 *     PipIsProviderStarted
 *     PipLinkDeviceObjectAndDependencyNode
 *     PipMergeDependencyNodes
 *     PipProcessRebuildPowerRelationsQueue
 *     PipQueryBindingResolution
 *     PipUnlinkDeviceObjectAndDependencyNode
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IoResolveDependency(const UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 *BindingResolution; // rax
  __int64 v5; // r8
  wchar_t *v6; // rax
  _QWORD *DependencyNode; // rax
  __int64 v8; // rsi
  NTSTATUS v9; // edi
  UNICODE_STRING *v11; // rax
  wchar_t *Buffer; // rax
  wchar_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-18h] BYREF
  const UNICODE_STRING *v17; // [rsp+28h] [rbp-10h]

  v16 = 1LL;
  PnpAcquireDependencyRelationsLock(1);
  v17 = a1;
  BindingResolution = PipQueryBindingResolution((__int64)&v16);
  v5 = (__int64)BindingResolution;
  if ( BindingResolution )
  {
    v11 = (UNICODE_STRING *)BindingResolution[6];
    if ( !v11 )
    {
      v9 = 0;
      if ( a2 )
      {
        Buffer = a2[19].Buffer;
        if ( *((_QWORD *)Buffer + 10) )
        {
          PipMergeDependencyNodes(*((_QWORD *)Buffer + 10), v5);
          goto LABEL_17;
        }
      }
      PipLinkDeviceObjectAndDependencyNode((__int64)a2, v5);
LABEL_9:
      if ( !a2 )
      {
LABEL_10:
        PipAddtoRebuildPowerRelationsQueue((__int64)a2);
        PipAddDependentsToRebuildPowerRelationsQueue((__int64)a2);
        PnpReleaseDependencyRelationsLock();
        PipProcessRebuildPowerRelationsQueue();
        return (unsigned int)v9;
      }
LABEL_17:
      v13 = a2[19].Buffer;
      v14 = *((_QWORD *)v13 + 5);
      if ( v14 && (*(_DWORD *)(v14 + 396) & 0x20000) == 0 && PipIsProviderStarted(*((_QWORD *)v13 + 5)) )
      {
        PipAttemptDependentsStart(v15);
      }
      goto LABEL_10;
    }
    if ( v11 == a2 )
    {
      v9 = 0;
      goto LABEL_6;
    }
    PipDeleteBindingId(v5, a1);
  }
  if ( a2 )
  {
    v6 = a2[19].Buffer;
    if ( *((_QWORD *)v6 + 10) )
    {
      v9 = PipAddBindingId(*((_QWORD *)v6 + 10), a1);
      if ( v9 < 0 )
      {
        goto LABEL_6;
      }
      goto LABEL_17;
    }
  }
  LODWORD(v16) = 0;
  v17 = a2;
  DependencyNode = PipCreateDependencyNode((__int64)&v16);
  v8 = (__int64)DependencyNode;
  if ( DependencyNode )
  {
    v9 = PipAddBindingId((__int64)DependencyNode, a1);
    if ( v9 < 0 )
    {
      PipUnlinkDeviceObjectAndDependencyNode(a2, v8);
      PipDereferenceDependencyNode(v8);
      goto LABEL_6;
    }
    PipDereferenceDependencyNode(v8);
    goto LABEL_9;
  }
  v9 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_6:
  PnpReleaseDependencyRelationsLock();
  return (unsigned int)v9;
}
