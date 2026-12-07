/*
 * XREFs of RaidGetResetInterface
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     RaidLogAllocationFailure
 *     RaidQueryResetInterface
 */

__int64 __fastcall RaidGetResetInterface(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  _DWORD *DeviceExtension; // rsi
  _QWORD *v5; // rbx
  PVOID Pool2; // rax
  void *v7; // rdi
  int ResetInterface; // ebp

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *DeviceExtension != 1094997074 )
  {
    return 3221225485LL;
  }
  v5 = DeviceExtension + 1360;
  if ( DeviceExtension && *v5 )
  {
    *a2 = *v5;
    return 0LL;
  }
  else if ( KeGetCurrentIrql() )
  {
    return 3221225800LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'POaR');
    v7 = Pool2;
    if ( Pool2 )
    {
      ResetInterface = RaidQueryResetInterface(DeviceObject, Pool2);
      if ( ResetInterface >= 0 )
      {
        *a2 = v7;
        if ( DeviceExtension )
        {
          *v5 = v7;
        }
      }
      else
      {
        ExFreePoolWithTag(v7, 'POaR');
      }
      return (unsigned int)ResetInterface;
    }
    else
    {
      RaidLogAllocationFailure(DeviceObject, 64LL, 80LL, 1347379538, 0x80000000);
      return 3221225626LL;
    }
  }
}
