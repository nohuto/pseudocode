/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, char **Context)
{
  char *v2; // rcx
  int v4; // eax
  __int64 v5; // rcx
  volatile signed __int64 *v6; // rcx
  __int64 v7; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v9 = 0LL;
  IoFreeWorkItem((PIO_WORKITEM)v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(Context[2], Context[3], &Contexta, &v9, 1);
  v5 = (__int64)Context[4];
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( Contexta )
    IppDereferenceInterface(Contexta);
  v6 = (volatile signed __int64 *)Context[2];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
  v7 = (__int64)Context[3];
  if ( v7 )
    IppDereferencePath(v7);
  ExFreePoolWithTag(Context, 0);
}
