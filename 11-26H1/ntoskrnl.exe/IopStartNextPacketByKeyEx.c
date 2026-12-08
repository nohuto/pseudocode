/*
 * XREFs of IopStartNextPacketByKeyEx
 * Callers:
 *     IoStartNextPacket
 *     IoStartNextPacketByKey
 * Callees:
 *     IopStartNextPacket
 *     IopStartNextPacketByKey
 */

__int64 __fastcall IopStartNextPacketByKeyEx(PDEVICE_OBJECT a1, ULONG a2, int a3)
{
  signed __int32 v5; // ecx
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // r10
  ULONG StartIoFlags; // eax
  int v8; // edx
  __int64 result; // rax

  do
  {
    v5 = _InterlockedExchangeAdd(&a1->DeviceObjectExtension->StartIoCount, 1u);
    DeviceObjectExtension = a1->DeviceObjectExtension;
    StartIoFlags = DeviceObjectExtension->StartIoFlags;
    if ( v5 + 1 > 1 )
    {
      DeviceObjectExtension->StartIoFlags = a3 | StartIoFlags;
      a1->DeviceObjectExtension->StartIoKey = a2;
    }
    else
    {
      DeviceObjectExtension->StartIoFlags = StartIoFlags & 0xFFFFFF1F;
      v8 = a3 & 0x80;
      a1->DeviceObjectExtension->StartIoKey = 0;
      if ( (a3 & 0x40) != 0 )
      {
        IopStartNextPacketByKey(a1, v8, a2);
      }
      else if ( (a3 & 0x20) != 0 )
      {
        IopStartNextPacket(a1, v8);
      }
    }
    result = (unsigned int)_InterlockedExchangeAdd(&a1->DeviceObjectExtension->StartIoCount, 0xFFFFFFFF);
    if ( (_DWORD)result != 1 )
    {
      break;
    }
    result = (__int64)a1->DeviceObjectExtension;
    a2 = *(_DWORD *)(result + 60);
    a3 = *(_DWORD *)(result + 64) & 0xE0;
  }
  while ( (*(_DWORD *)(result + 64) & 0x60) != 0 );
  return result;
}
