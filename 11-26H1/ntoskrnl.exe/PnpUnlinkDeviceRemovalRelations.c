/*
 * XREFs of PnpUnlinkDeviceRemovalRelations
 * Callers:
 *     PiEventRemovalPostSurpriseRemove
 *     PipRemoveDevicesInRelationList
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExConvertExclusiveToSharedLite
 *     ExIsResourceAcquiredSharedLite
 *     ExReleaseResourceLite
 *     IopIsDescendantNode
 *     IopRemoveCurrentRelationFromList
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpCleanupDeviceRegistryValues
 *     PnpSetDeviceInstanceRemovalEvent
 *     PpDevNodeRemoveFromTree
 */

void __fastcall PnpUnlinkDeviceRemovalRelations(__int64 a1, unsigned int **a2)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG IsResourceAcquiredSharedLite; // ebx
  ULONG v5; // edi
  unsigned int v6; // r12d
  unsigned int v7; // edi
  unsigned int *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rsi
  struct _KTHREAD *v15; // rax
  __int64 v16; // r13
  char v17; // bl
  __int64 v18; // rcx
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+58h] BYREF

  v19 = a1;
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  P = 0LL;
  --CurrentThread->KernelApcDisable;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(&IopDeviceTreeLock);
  v5 = IsResourceAcquiredSharedLite;
  if ( IsResourceAcquiredSharedLite )
  {
    do
    {
      ExReleaseResourceLite(&IopDeviceTreeLock);
      --v5;
    }
    while ( v5 );
    do
    {
      ExAcquireResourceExclusiveLite(&IopDeviceTreeLock, 1u);
      --IsResourceAcquiredSharedLite;
    }
    while ( IsResourceAcquiredSharedLite );
  }
  if ( a2 && *((_BYTE *)a2 + 8) )
  {
    v6 = 1;
    v7 = 0;
    LODWORD(v19) = 1;
    while ( !v6 || *((_BYTE *)a2 + 8) )
    {
      v8 = *a2;
      v9 = **a2;
      if ( v7 >= v9 )
      {
        break;
      }
      if ( v6 > 1 )
      {
        if ( v6 != 2 )
        {
          break;
        }
        v10 = v9 - v7 - 1;
      }
      else
      {
        v10 = v7;
      }
      v11 = 0LL;
      if ( v8 && (unsigned int)v10 < v9 )
      {
        v12 = 3 * v10;
        v13 = 1;
        v11 = *(_QWORD **)&v8[2 * v12 + 4];
      }
      else
      {
        v13 = 0;
      }
      HIDWORD(v19) = ++v7;
      if ( !v13 )
      {
        break;
      }
      v14 = *(_QWORD *)(v11[39] + 40LL);
      IopIsDescendantNode((int **)a2, (__int64)v11);
      if ( (unsigned int)(*(_DWORD *)(v14 + 300) - 789) <= 1 )
      {
        v15 = KeGetCurrentThread();
        v16 = *(_QWORD *)(v14 + 16);
        --v15->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
        PnpCleanupDeviceRegistryValues((unsigned __int16 *)(v14 + 40));
        v17 = PpDevNodeRemoveFromTree((__int64 *)v14);
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        if ( v17 )
        {
          *(_QWORD *)(v14 + 648) = v16;
          if ( *(_QWORD *)(v14 + 48) )
          {
            PiPnpRtlBeginOperation((__int64 **)&P);
            v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            PnpSetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *(const wchar_t **)(v14 + 48),
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_LastRemovalDate,
              16,
              (__int64)&v21,
              8u,
              0);
            PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v18, *(const wchar_t **)(v14 + 48), 1);
            PnpSetDeviceInstanceRemovalEvent(v14);
            if ( P )
            {
              PiPnpRtlEndOperation((char *)P);
              P = 0LL;
            }
          }
          if ( *(_DWORD *)(v14 + 300) == 790 )
          {
            IopRemoveCurrentRelationFromList(a2, (__int64)v11, &v19);
            ObfDereferenceObject(v11);
            v7 = HIDWORD(v19);
            v6 = v19;
          }
          else
          {
            ObfDereferenceObject(v11);
          }
        }
      }
    }
  }
  ExConvertExclusiveToSharedLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
}
