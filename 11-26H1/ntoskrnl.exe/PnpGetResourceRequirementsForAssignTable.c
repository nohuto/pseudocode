/*
 * XREFs of PnpGetResourceRequirementsForAssignTable
 * Callers:
 *     PnpAllocateResources
 *     PnpQueryRebalanceWorker
 *     PnpReallocateResources
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopQueryDeviceResources
 *     IopRearrangeReqList
 *     IopResourceRequirementsListToReqList
 *     KeReleaseGuardedMutex
 *     PipClearDevNodeFlags
 *     PnpFilterResourceRequirementsList
 *     PnpFreeResourceRequirementsForAssignTable
 */

__int64 __fastcall PnpGetResourceRequirementsForAssignTable(unsigned __int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  __int64 *v7; // r15
  struct _DEVICE_OBJECT *v8; // rax
  __int64 DeviceNode; // rdi
  _DWORD **v10; // rsi
  _DWORD *v11; // rcx
  int v12; // eax
  void *v14; // rcx
  void *v15; // rcx
  int v16; // esi
  __int64 v17; // rdi
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // [rsp+50h] [rbp+8h] BYREF
  int v21; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v22; // [rsp+60h] [rbp+18h] BYREF

  v20 = 0;
  v21 = 0;
  v22 = 0LL;
  v5 = a1;
  *a3 = 0;
  if ( a1 < a2 )
  {
    while ( 1 )
    {
      v6 = *(_DWORD *)(v5 + 8);
      v7 = (__int64 *)(v5 + 32);
      *(_QWORD *)(v5 + 32) = 0LL;
      if ( (v6 & 0x20) == 0 )
      {
        break;
      }
LABEL_11:
      v5 += 64LL;
      if ( v5 >= a2 )
      {
        return *a3 == 0 ? 0xC0000001 : 0;
      }
    }
    v8 = *(struct _DEVICE_OBJECT **)v5;
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    if ( v8 )
    {
      DeviceNode = (__int64)v8->DeviceObjectExtension->DeviceNode;
    }
    else
    {
      DeviceNode = 0LL;
    }
    ExAcquireFastMutex(&PiResourceListLock);
    if ( (*(_DWORD *)(DeviceNode + 396) & 0x400) != 0 )
    {
      v15 = *(void **)(DeviceNode + 440);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        *(_QWORD *)(DeviceNode + 440) = 0LL;
        PipClearDevNodeFlags(DeviceNode, 512);
        *(_DWORD *)(v5 + 8) |= 0x400u;
      }
    }
    KeReleaseGuardedMutex(&PiResourceListLock);
    v10 = (_DWORD **)(v5 + 24);
    if ( !*(_QWORD *)(v5 + 24) )
    {
      v11 = *(_DWORD **)(DeviceNode + 440);
      if ( !v11 || (*(_DWORD *)(DeviceNode + 396) & 0x200) != 0 )
      {
        v12 = IopQueryDeviceResources(*(struct _DEVICE_OBJECT **)v5, 1, (unsigned int **)(v5 + 24), &v20);
        if ( v12 < 0 || !*v10 )
        {
          *(_DWORD *)(v5 + 56) = v12;
LABEL_10:
          *(_DWORD *)(v5 + 8) |= 0x20u;
          goto LABEL_11;
        }
        ExAcquireFastMutex(&PiResourceListLock);
        v14 = *(void **)(DeviceNode + 440);
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 0);
          PipClearDevNodeFlags(DeviceNode, 512);
        }
        *(_QWORD *)(DeviceNode + 440) = *v10;
        KeReleaseGuardedMutex(&PiResourceListLock);
      }
      else
      {
        *v10 = v11;
        *(_DWORD *)(v5 + 12) = 4;
      }
    }
    if ( (*(_DWORD *)(v5 + 8) & 0x200) != 0 )
    {
      if ( (int)PnpFilterResourceRequirementsList(*v10, *(unsigned int **)(DeviceNode + 416), &v22, &v21) >= 0 && v22 )
      {
        *v10 = v22;
      }
      else
      {
        *(_DWORD *)(v5 + 8) &= ~0x200u;
      }
    }
    v16 = IopResourceRequirementsListToReqList(v5, (_QWORD *)(v5 + 32));
    if ( v16 >= 0 )
    {
      v17 = *v7;
      if ( *v7 )
      {
        IopRearrangeReqList(*v7);
        if ( *(_QWORD *)(v17 + 24) )
        {
          v18 = *(_DWORD *)(v17 + 32);
          v19 = 0;
          *(_DWORD *)(v5 + 56) = v16;
          if ( v18 >= 3 )
          {
            v19 = v18;
          }
          ++*a3;
          *(_DWORD *)(v5 + 16) = v19;
          goto LABEL_11;
        }
        PnpFreeResourceRequirementsForAssignTable(v5, v5 + 64);
        v16 = -1073741438;
      }
    }
    *(_DWORD *)(v5 + 56) = v16;
    goto LABEL_10;
  }
  return *a3 == 0 ? 0xC0000001 : 0;
}
