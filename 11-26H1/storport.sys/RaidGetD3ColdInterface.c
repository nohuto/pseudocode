/*
 * XREFs of RaidGetD3ColdInterface
 * Callers:
 *     NvmeAdapterCompleteInitialization
 *     NvmeNamespaceStartDeviceIrp
 *     RaidAdapterStartDevice
 *     RaidSetD3Cold
 *     RaUnitStartDeviceIrp
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidQueryD3ColdInterface
 */

__int64 __fastcall RaidGetD3ColdInterface(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  _QWORD *DeviceExtension; // rax
  _QWORD *v4; // r15
  _QWORD *v5; // rbp
  _QWORD *v6; // r14
  _QWORD *v7; // rsi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  PVOID Pool; // rax
  void *v16; // rbx
  int D3ColdInterface; // r12d

  DeviceExtension = DeviceObject->DeviceExtension;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v9 = *(_DWORD *)DeviceExtension;
  if ( *(_DWORD *)DeviceExtension == 1094997074 )
  {
    v4 = DeviceObject->DeviceExtension;
    if ( DeviceExtension )
    {
      v10 = DeviceExtension[679];
      goto LABEL_4;
    }
  }
  else
  {
    if ( v9 != 1431193940 )
    {
      if ( v9 == 1314275652 )
      {
        v6 = DeviceObject->DeviceExtension;
        if ( !DeviceExtension )
        {
          goto LABEL_20;
        }
        v12 = DeviceExtension[20];
        if ( !v12 )
        {
          goto LABEL_20;
        }
        v13 = *(_QWORD *)(v12 + 32);
      }
      else
      {
        if ( v9 != 1314278989 )
        {
          return 3221225485LL;
        }
        v7 = DeviceObject->DeviceExtension;
        if ( !DeviceExtension )
        {
          goto LABEL_20;
        }
        v14 = DeviceExtension[16];
        if ( !v14 )
        {
          goto LABEL_20;
        }
        v13 = *(_QWORD *)(v14 + 16);
      }
      if ( v13 )
      {
        *a2 = v13;
        return 0LL;
      }
      goto LABEL_20;
    }
    v5 = DeviceObject->DeviceExtension;
    if ( DeviceExtension )
    {
      v10 = DeviceExtension[235];
LABEL_4:
      if ( v10 )
      {
        *a2 = v10;
        return 0LL;
      }
    }
  }
LABEL_20:
  if ( KeGetCurrentIrql() )
  {
    return 3221225800LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x48uLL, 0x57506152u, DeviceObject);
  v16 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  D3ColdInterface = RaidQueryD3ColdInterface(DeviceObject, (_LARGE_INTEGER)Pool);
  if ( D3ColdInterface < 0 )
  {
    ExFreePoolWithTag(v16, 'WPaR');
  }
  else
  {
    *a2 = v16;
    if ( v4 )
    {
      v4[679] = v16;
    }
    else if ( v5 )
    {
      v5[235] = v16;
    }
    else if ( v6 )
    {
      *(_QWORD *)(v6[20] + 32LL) = v16;
    }
    else if ( v7 )
    {
      *(_QWORD *)(v7[16] + 16LL) = v16;
    }
  }
  return (unsigned int)D3ColdInterface;
}
