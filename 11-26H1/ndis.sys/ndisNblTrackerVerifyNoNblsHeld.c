/*
 * XREFs of ?ndisNblTrackerVerifyNoNblsHeld@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     NdisNblTrackerDeregisterComponent
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ndisNblTrackerAreNblsOutstandingOnComponent
 */

void __fastcall ndisNblTrackerVerifyNoNblsHeld(ULONG_PTR BugCheckParameter3)
{
  unsigned int i; // ebx

  for ( i = 0; i < 2; ++i )
  {
    if ( ndisNblTrackerAreNblsOutstandingOnComponent(BugCheckParameter3, i) )
    {
      if ( !ndisNblTrackerLeakedNblDisposition )
      {
        ndisBugCheckEx(0x27uLL, 1uLL, BugCheckParameter3, 0LL);
      }
      if ( ndisNblTrackerLeakedNblDisposition == 2 && !(_BYTE)KdDebuggerNotPresent )
      {
        __int2c();
      }
      return;
    }
  }
}
