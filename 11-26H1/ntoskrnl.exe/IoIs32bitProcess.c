/*
 * XREFs of IoIs32bitProcess
 * Callers:
 *     EtwpGetScsiPassThroughCdb
 *     FsRtlGetMarkHandleInfo
 *     IoIsInitiator32bitProcess
 *     NtCopyFileChunk
 *     PiCMFastIoDeviceDispatch
 *     PiDqDispatch
 *     WmipIoControl
 *     WmipProbeAndCaptureGuidObjectAttributes
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoIs32bitProcess(PIRP Irp)
{
  _KPROCESS *Process; // rcx
  PETHREAD Thread; // rax
  CCHAR ApcEnvironment; // dl
  unsigned __int64 v5; // rax
  __int16 v6; // cx
  __int16 v7; // dx

  if ( !Irp )
  {
    if ( KeGetCurrentThread()->PreviousMode != 1 )
    {
      return 0;
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      return 0;
    }
    v7 = WORD2(Process[3].PerProcessorCycleTimes);
    return v7 == 332 || v7 == 452;
  }
  if ( Irp->RequestorMode != 1 )
  {
    return 0;
  }
  if ( (Irp->Flags & 0x2000) != 0 )
  {
    v5 = Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
    goto LABEL_10;
  }
  Thread = Irp->Tail.Overlay.Thread;
  if ( !Thread )
  {
    return 0;
  }
  ApcEnvironment = Irp->ApcEnvironment;
  if ( ApcEnvironment )
  {
    if ( ApcEnvironment == 1 )
    {
      v5 = (unsigned __int64)Thread->ApcState.Process;
      goto LABEL_10;
    }
    return 0;
  }
  v5 = (unsigned __int64)Thread->Process;
LABEL_10:
  if ( !v5 || !*(_QWORD *)(v5 + 784) )
  {
    return 0;
  }
  v6 = *(_WORD *)(v5 + 1772);
  return v6 == 332 || v6 == 452;
}
