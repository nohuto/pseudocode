/*
 * XREFs of NvmeControllerIdentify
 * Callers:
 *     NvmeAdapterFirmwareUpdateIdentifyWorker
 *     NvmeControllerInitPhase1
 * Callees:
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerIdentify(_SLIST_HEADER *a1)
{
  _IRP *ExtendedCommand; // rsi
  __int64 v3; // r8
  int DmaBuffer; // edi
  __int64 v6; // rcx
  void *v7; // rax
  PVOID Alignment; // rax
  __int64 v9; // r8
  void *Src[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)Src = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(a1);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer((__int64)a1, 0x1000u, v3, Src, &Src[1], 0);
  if ( DmaBuffer >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = Src[0];
    *(void **)(*(_QWORD *)&ExtendedCommand->Type + 4168LL) = Src[1];
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
    v6 = *(_QWORD *)&ExtendedCommand->Type;
    v7 = Src[1];
    *(_BYTE *)(v6 + 4096) = 6;
    *(_DWORD *)(v6 + 4100) = 0;
    *(_QWORD *)(v6 + 4120) = v7;
    *(_BYTE *)(v6 + 4136) = 1;
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, ExtendedCommand, 1);
    if ( DmaBuffer >= 0 )
    {
      Alignment = (PVOID)a1[37].Alignment;
      if ( Alignment
        || (Alignment = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x52436152u, *(void **)(a1[8].Alignment + 8)),
            (a1[37].Alignment = (unsigned __int64)Alignment) != 0) )
      {
        memmove(Alignment, Src[0], 0x1000uLL);
      }
      else
      {
        DmaBuffer = -1073741670;
      }
    }
  }
  NvmeControllerReclaimExtendedCommand(a1, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer((__int64)a1, 0x1000u, v9, (__int64)Src[0], (__int64)Src[1]);
  return (unsigned int)DmaBuffer;
}
