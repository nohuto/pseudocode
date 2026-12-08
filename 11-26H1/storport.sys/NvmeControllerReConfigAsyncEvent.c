/*
 * XREFs of NvmeControllerReConfigAsyncEvent
 * Callers:
 *     NvmeControllerGetLogPageCompletionForAER
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerReConfigAsyncEvent(_SLIST_HEADER *SystemArgument2)
{
  _DWORD *Region; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v5; // rbx
  _IRP *v6; // rdx
  __int64 QuadPart; // rax
  int v8; // esi

  Region = (_DWORD *)SystemArgument2[80].Region;
  if ( Region && *Region )
  {
    return 3221225860LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v5 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  v6 = (_IRP *)ExtendedCommand;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerReConfigAsyncEventCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  QuadPart = ExtendedCommand->QuadPart;
  *(_DWORD *)(QuadPart + 4140) = *((_DWORD *)&SystemArgument2[76].HeaderX64 + 2);
  *(_BYTE *)(QuadPart + 4096) = 9;
  *(_BYTE *)(QuadPart + 4136) = 11;
  v8 = NvmeControllerProcessCommand(SystemArgument2, v6);
  if ( v8 < 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v5->Type + 4256LL), 3u);
    NvmeControllerReclaimExtendedCommand(SystemArgument2, v5);
  }
  return (unsigned int)v8;
}
