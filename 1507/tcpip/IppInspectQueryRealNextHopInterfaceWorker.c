/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0155FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0155CA8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  struct _IO_WORKITEM *v6; // rcx
  __int64 v7; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v9 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v9,
         1);
  v5 = (__int64)Context[4];
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( Contexta )
    IppDereferenceInterface(Contexta);
  v6 = Context[2];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v6);
    }
  }
  v7 = (__int64)Context[3];
  if ( v7 )
    IppDereferencePath(v7);
  ExFreePoolWithTag(Context, 0);
}
