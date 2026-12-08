/*
 * XREFs of NvmeControllerReConfigAsyncEventCompletion
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerGetAERExtendedCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSendAsyncEventCommand
 */

void __fastcall NvmeControllerReConfigAsyncEventCompletion(_SLIST_HEADER *SystemArgument2, __int64 a2, __int64 a3)
{
  _DWORD *Region; // rax
  _IRP *AERExtendedCommand; // rax

  if ( a2 )
  {
    Region = (_DWORD *)SystemArgument2[80].Region;
    if ( !Region || !*Region )
    {
      if ( a3 )
      {
        *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(a3 + 14);
      }
      AERExtendedCommand = (_IRP *)NvmeControllerGetAERExtendedCommand((__int64)SystemArgument2);
      if ( (int)NvmeControllerSendAsyncEventCommand(SystemArgument2, AERExtendedCommand) < 0 )
      {
        SystemArgument2[8].Region |= 0x40000000uLL;
      }
    }
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
    NvmeControllerReclaimExtendedCommand(SystemArgument2, (_IRP *)a2);
  }
}
