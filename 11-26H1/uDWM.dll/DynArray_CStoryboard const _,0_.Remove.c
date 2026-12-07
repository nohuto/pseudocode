/*
 * XREFs of ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 * Callers:
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?NotifyWindowDestruction@CVirtualDesktopThumbnail@@UEAAXPEAVCWindowData@@@Z
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 *     ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 *     ?StopTrackingStoryboard@CWindowPropertyTracker@@QEAAXPEBVCStoryboard@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DynArray<CStoryboard const *,0>::Remove(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v7; // r8

  v2 = *((_DWORD *)a1 + 6);
  v3 = 0LL;
  v4 = *a1;
  if ( v2 )
  {
    v5 = *a2;
    do
    {
      if ( v5 == *(_QWORD *)(v4 + 8 * v3) )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v2 );
  }
  if ( (unsigned int)v3 >= v2 )
  {
    return 0LL;
  }
  if ( (unsigned int)v3 < v2 - 1 )
  {
    do
    {
      v7 = (unsigned int)(v3 + 1);
      *(_QWORD *)(v4 + 8LL * (unsigned int)v3) = *(_QWORD *)(v4 + 8 * v7);
      LODWORD(v3) = v3 + 1;
    }
    while ( (unsigned int)v7 < *((_DWORD *)a1 + 6) - 1 );
  }
  --*((_DWORD *)a1 + 6);
  return 1LL;
}
