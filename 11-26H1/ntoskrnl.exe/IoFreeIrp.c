/*
 * XREFs of IoFreeIrp
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     DifIoFreeIrpWrapper
 *     FsRtlGetFileExtents
 *     FsRtlKernelFsControlFile
 *     FsRtlMdlReadEx
 *     FsRtlPrepareMdlWriteEx
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetKernelEaFile
 *     IoCancelFileOpen
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopCancelIrpsInFileObjectList
 *     IopCancelPendingEject
 *     IopCloseFile
 *     IopCompleteIrpInFileObjectList
 *     IopCompletePageWrite
 *     IopCompleteRequest
 *     IopDeleteFile
 *     IopDeviceEjectComplete
 *     IopDropIrp
 *     IopExceptionCleanupEx
 *     IopfCompleteRequest
 *     IopFreeCompletionListPackets
 *     IopParseDevice
 *     IopUserRundown
 *     IoRemoveIoCompletion
 *     PnpDeviceCompletionRoutine
 *     PnpDiagnosticCompletionRoutine
 *     PopAcquireCoolingInterface
 *     PopAcquirePowerLimitInterface
 *     PopConnectToPolicyDevice
 *     PopFreeIrp
 *     PopFxDestroyDeviceDpm
 *     PopPolicyDeviceRemove
 *     VfIrpSendSynchronousIrp
 *     WmipGetFilePDO
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     ExFreePoolWithTag
 *     ExReturnPoolQuota
 *     IopFreeIrpExtension
 *     IopFreeReserveIrp
 *     IovFreeIrpPrivate
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall IoFreeIrp(PIRP Irp)
{
  bool v2; // zf
  __int64 v3; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  UCHAR AllocationFlags; // al
  ULONG_PTR Size; // r9
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  UCHAR v10; // al
  USHORT v11; // r9

  if ( IopDispatchFreeIrp )
  {
    IovFreeIrpPrivate((ULONG_PTR)Irp);
  }
  else
  {
    if ( Irp->Type != 6 )
    {
      KeBugCheckEx(0x44u, (ULONG_PTR)Irp, 0x2864uLL, 0LL, 0LL);
    }
    v2 = (Irp->AllocationFlags & 0x40) == 0;
    Irp->Type = 0;
    if ( !v2 )
    {
      IopFreeIrpExtension(Irp, 0xFFFFFFFFLL, 1);
    }
    if ( (Irp->AllocationFlags & 0x21) == 0x21 )
    {
      IopFreeReserveIrp(Irp);
    }
    else
    {
      v3 = *(&Irp->Size + 1);
      if ( (unsigned int)v3 >= (unsigned int)KeNumberProcessors_0
        || (_mm_lfence(), (CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v3]) == 0LL) )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      AllocationFlags = Irp->AllocationFlags;
      if ( (AllocationFlags & 8) != 0 )
      {
        Irp->AllocationFlags = AllocationFlags ^ 8;
        _InterlockedIncrement(&CurrentPrcb->LookasideIrpFloat);
      }
      if ( (Irp->AllocationFlags & 4) != 0
        && ((IopIrpStackProfilerFlags & 3) == 0
         || (v11 = Irp->Size, v11 == 72 * (char)IopLargeIrpStackLocations + 208)
         || v11 == 72 * (char)IopMediumIrpStackLocations + 208
         || v11 == 280) )
      {
        Size = Irp->Size;
        if ( (unsigned __int16)Size < (unsigned __int16)(72 * (char)IopLargeIrpStackLocations + 208) )
        {
          if ( (unsigned __int16)Size >= (unsigned __int16)(72 * (char)IopMediumIrpStackLocations + 208) )
          {
            v7 = 2256LL;
            v8 = 2264LL;
          }
          else
          {
            v7 = 2240LL;
            v8 = 2248LL;
          }
        }
        else
        {
          v7 = 2272LL;
          v8 = 2280LL;
        }
        Irp->IoStatus.Information = Size;
        v9 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v7);
        ++*(_DWORD *)(v9 + 28);
        if ( *(_WORD *)v9 < *(_WORD *)(v9 + 16)
          || (++*(_DWORD *)(v9 + 32),
              v9 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v8),
              ++*(_DWORD *)(v9 + 28),
              *(_WORD *)v9 < *(_WORD *)(v9 + 16)) )
        {
          v10 = Irp->AllocationFlags;
          if ( (v10 & 1) != 0 )
          {
            Irp->AllocationFlags = v10 ^ 1;
            ExReturnPoolQuota((ULONG_PTR)Irp);
          }
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)v9, (PSLIST_ENTRY)Irp);
        }
        else
        {
          ++*(_DWORD *)(v9 + 32);
          ExFreePoolWithTag(Irp, 0);
        }
      }
      else
      {
        ExFreePoolWithTag(Irp, 0);
      }
    }
  }
}
