/*
 * XREFs of NvmeControllerGetChangedNamespaceListLog
 * Callers:
 *     NvmeControllerReenumerationRoutine
 * Callees:
 *     BuildGetLogPageCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerGetChangedNamespaceListLog(_SLIST_HEADER *SystemArgument2, __int64 a2, __int64 a3)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rdi
  _DWORD *Region; // rax
  int DmaBuffer; // esi
  __int64 QuadPart; // rax
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0LL;
  ExtendedCommand = 0LL;
  if ( (SystemArgument2[60].Region & 1) == 0
    || (SystemArgument2[60].Region & 2) != 0
    || (SystemArgument2[60].Region & 4) != 0
    || (SystemArgument2[60].Region & 8) != 0
    || (SystemArgument2[60].Region & 0x10) != 0 )
  {
    DmaBuffer = -1073741436;
  }
  else
  {
    Region = (_DWORD *)SystemArgument2[80].Region;
    if ( Region && *Region )
    {
      DmaBuffer = -2147483631;
    }
    else
    {
      ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
      if ( ExtendedCommand )
      {
        DmaBuffer = NvmeAllocateDmaBuffer((__int64)SystemArgument2, 0x1000u, a3, (void **)&v9, (_QWORD *)&v9 + 1, 0);
        if ( DmaBuffer >= 0 )
        {
          LOBYTE(a3) = 4;
          QuadPart = ExtendedCommand->QuadPart;
          WORD2(ExtendedCommand[6].QuadPart) = *(_WORD *)(SystemArgument2[8].Alignment + 1108);
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = *(_DWORD *)(QuadPart + 4256) | 1;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
          *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerGetLogPageCompletionForAER;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
          *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v9;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 4096;
          BuildGetLogPageCommand(
            (__int64)SystemArgument2,
            ExtendedCommand->QuadPart + 4096,
            a3,
            0x1000u,
            *((__int64 *)&v9 + 1),
            -1,
            0LL,
            0,
            ExtendedCommand->QuadPart,
            ExtendedCommand[1].QuadPart);
          DmaBuffer = NvmeControllerProcessCommand(SystemArgument2, (_IRP *)ExtendedCommand);
          if ( DmaBuffer >= 0 )
          {
            return (unsigned int)DmaBuffer;
          }
        }
      }
      else
      {
        DmaBuffer = -1073741670;
      }
    }
  }
  if ( (_QWORD)v9 )
  {
    NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, a3, v9, *((__int64 *)&v9 + 1));
  }
  if ( ExtendedCommand )
  {
    NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)ExtendedCommand);
  }
  return (unsigned int)DmaBuffer;
}
