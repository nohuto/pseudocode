/*
 * XREFs of FlpEdgeTraversalReclassify @ 0x140119A70
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1400B4810 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpEdgeTraversalReclassify(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  unsigned __int32 v3; // ebx

  while ( 1 )
  {
    v3 = PendingReclassifyRequests;
    FwpsForceReclassifyLayer0(38LL);
    FwpsForceReclassifyLayer0(42LL);
    if ( _InterlockedCompareExchange(&PendingReclassifyRequests, 0, v3) <= v3 )
      break;
    if ( Context )
    {
      IoQueueWorkItem(Context, FlpEdgeTraversalReclassify, DelayedWorkQueue, Context);
      return;
    }
  }
  if ( Context )
    IoFreeWorkItem(Context);
}
