/*
 * XREFs of USBPORT_DeferredStartDevice @ 0x180033E9C
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_GetResources @ 0x1800347E0 (USBPORT_GetResources.c)
 */

__int64 __fastcall USBPORT_DeferredStartDevice(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  unsigned int *DeviceExtension; // rbp
  int Resources; // r8d
  char *v5; // rbx
  int v6; // edx
  _LIST_ENTRY *v7; // rcx
  volatile signed __int32 *v8; // rcx
  signed __int32 v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx

  DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
  Resources = USBPORT_GetResources(DeviceObject, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL), DeviceExtension + 474);
  if ( Resources >= 0 )
  {
    Resources = USBPORT_StartDevice(DeviceObject, DeviceExtension + 474);
    if ( Resources >= 0 )
    {
      v5 = (char *)DeviceObject->DeviceExtension;
      v6 = *(_DWORD *)v5;
      if ( (DeviceExtension[330] & 0x10) != 0 )
      {
        USBPORT_AssertSig((ULONG_PTR)v5, v6, 0x4F444648u);
        v7 = (_LIST_ENTRY *)&USBPORT_USB2fdoList;
      }
      else
      {
        USBPORT_AssertSig((ULONG_PTR)v5, v6, 0x4F444648u);
        v7 = &USBPORT_USB1fdoList;
      }
      *((_DWORD *)v5 + 332) |= 0x200u;
      ExInterlockedInsertTailList(v7, (PLIST_ENTRY)(v5 + 5272), &USBPORT_GlobalsSpinLock);
      Resources = 0;
    }
  }
  v8 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v8 + 5) )
  {
    v9 = _InterlockedExchangeAdd(v8 + 6, 0xFFFFFFFF);
    v10 = *((_DWORD *)v8 + 8);
    v11 = *((_QWORD *)v8 + 5);
    v12 = 32LL * ((v9 - 1) & v10);
    *(_DWORD *)(v12 + v11) = 1414751844;
    *(_QWORD *)(v12 + v11 + 8) = 0LL;
    *(_QWORD *)(v12 + v11 + 16) = 0LL;
    *(_QWORD *)(v12 + v11 + 24) = Resources;
  }
  return (unsigned int)Resources;
}
