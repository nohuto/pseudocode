/*
 * XREFs of PnpSurpriseRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopDecrementDeviceObjectHandleCount
 *     IopReleaseDeviceResources
 *     IopRemoveDevice
 *     ObfDereferenceObject
 *     PiIommuBlockDevice
 *     PiIommuUninitializeDeviceAts
 *     PipClearDevNodeFlags
 *     PipDmgDestroyIommuExtension
 *     PipRestoreDevNodeState
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpDisableDeviceInterfaces
 *     PnpMarkDeviceForRemove
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 *     PnpUnlockMountableDevice
 */

void __fastcall PnpSurpriseRemoveLockedDeviceNode(ULONG_PTR MaxDataSize, int a2, int a3)
{
  int v3; // eax
  struct _DEVICE_OBJECT *v4; // r12
  int v5; // r13d
  int v8; // esi
  int v9; // ebp
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r15
  int v13; // ebx
  ULONG_PTR v14; // rcx
  int v15; // edx
  PVOID v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  SIZE_T v19; // r9
  ULONG_PTR v20; // rsi
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // r8
  SIZE_T v24; // r9
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  SIZE_T v29; // r9
  PVOID Object[11]; // [rsp+30h] [rbp-58h] BYREF

  v3 = *(_DWORD *)(MaxDataSize + 300);
  v4 = *(struct _DEVICE_OBJECT **)(MaxDataSize + 32);
  v5 = a3;
  *(_OWORD *)Object = 0LL;
  if ( v3 == 784 || (v8 = 768, v3 == 785) )
  {
    v8 = v3;
    PipRestoreDevNodeState(MaxDataSize);
  }
  v9 = *(_DWORD *)(MaxDataSize + 300);
  *(_WORD *)(MaxDataSize + 466) = 0;
  if ( v9 == 787 && v8 == 784 )
  {
    PipClearDevNodeFlags(MaxDataSize, 16);
    PipSetDevNodeState(MaxDataSize, 789);
    return;
  }
  v10 = *(_QWORD *)(MaxDataSize + 8);
  if ( v10 )
  {
    do
    {
      v11 = *(_DWORD *)(v10 + 396);
      v12 = *(_QWORD *)v10;
      if ( (v11 & 0x10) != 0 )
      {
        v11 &= ~0x10u;
        *(_DWORD *)(v10 + 396) = v11;
      }
      if ( *(_QWORD *)(v10 + 416) || *(_QWORD *)(v10 + 544) || (v11 & 0x40) != 0 )
      {
        IopReleaseDeviceResources(v10, 0);
      }
      PipSetDevNodeState(v10, 789);
      v10 = v12;
    }
    while ( v12 );
    v5 = a3;
  }
  if ( v9 == 780 && (*(_DWORD *)(MaxDataSize + 396) & 0x1000000) != 0 )
  {
    PnpMarkDeviceForRemove((ULONG_PTR)v4, 1, (ULONG_PTR *)Object);
    PnpUnlockMountableDevice((__int64)v4);
    PipClearDevNodeFlags(MaxDataSize, 0x1000000);
  }
  switch ( *(_DWORD *)(MaxDataSize + 300) )
  {
    case 0x301:
    case 0x302:
    case 0x303:
    case 0x304:
    case 0x313:
    case 0x314:
    case 0x315:
    case 0x316:
      break;
    default:
      v13 = IopRemoveDevice(v4, 23);
      PnpDisableDeviceInterfaces((unsigned __int16 *)(MaxDataSize + 40));
      if ( v13 >= 0 )
      {
        IopReleaseDeviceResources(MaxDataSize, 0);
      }
      v14 = MaxDataSize;
      if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) != 0 )
      {
        PipSetDevNodeState(MaxDataSize, 787);
        v15 = 784;
        if ( v8 != 784 )
        {
          break;
        }
        v14 = MaxDataSize;
      }
      else
      {
        v15 = 789;
      }
      PipSetDevNodeState(v14, v15);
      break;
  }
  if ( v9 == 780 )
  {
    v16 = Object[1];
    if ( Object[1] )
    {
      IopDecrementDeviceObjectHandleCount((ULONG_PTR)Object[1]);
      ObfDereferenceObject(v16);
    }
  }
  if ( a2 && (*(_DWORD *)(MaxDataSize + 396) & 0x6000) == 0 )
  {
    PipSetDevNodeProblem(MaxDataSize, a2, v5);
  }
  PnpSurpriseRemovedDeviceNodeDependencyCheck(MaxDataSize);
  if ( *(_QWORD *)(MaxDataSize + 720) )
  {
    PiIommuUninitializeDeviceAts(MaxDataSize);
    v17 = PiIommuBlockDevice(*(_QWORD *)(MaxDataSize + 720));
    v20 = v17;
    if ( v17 < 0 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x388, v18, v19);
      if ( *(_WORD *)(MaxDataSize + 40) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 40, (PVOID)2, v21, v22);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(MaxDataSize + 48),
          (PVOID)*(unsigned __int16 *)(MaxDataSize + 40),
          v23,
          v24);
      }
      if ( *(_WORD *)(MaxDataSize + 56) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 56, (PVOID)2, v21, v22);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(MaxDataSize + 64),
          (PVOID)*(unsigned __int16 *)(MaxDataSize + 56),
          v25,
          v26);
      }
      v27 = *(_QWORD *)(MaxDataSize + 16);
      if ( v27 )
      {
        if ( *(_WORD *)(v27 + 56) )
        {
          IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v21, v22);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 16) + 56LL),
            v28,
            v29);
        }
      }
      KeBugCheckEx(0xCAu, 0x13uLL, 0x1001uLL, v20, MaxDataSize);
    }
    PipDmgDestroyIommuExtension(MaxDataSize);
  }
  *(_DWORD *)(MaxDataSize + 704) &= ~0x20000u;
}
