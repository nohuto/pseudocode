/*
 * XREFs of NvmeControllerCheckOCPCompliance
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     BuildGetLogPageCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerCheckOCPCompliance(__int64 a1, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rdi
  __int64 v5; // r8
  int DmaBuffer; // esi
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int128 v12; // [rsp+60h] [rbp-10h] BYREF

  *(_QWORD *)(a1 + 136) &= ~0x100000uLL;
  v12 = 0LL;
  *(_BYTE *)(a1 + 945) = 0;
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  DmaBuffer = NvmeAllocateDmaBuffer(a1, 0x200u, v5, (void **)&v12, (_QWORD *)&v12 + 1, 0);
  if ( DmaBuffer >= 0 )
  {
    LOBYTE(v8) = -64;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v12;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
    BuildGetLogPageCommand(
      a1,
      ExtendedCommand->QuadPart + 4096,
      v8,
      0x200u,
      *((__int64 *)&v12 + 1),
      -1,
      0LL,
      0,
      ExtendedCommand->QuadPart,
      ExtendedCommand[1].QuadPart);
    DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, (_IRP *)ExtendedCommand, a2);
    if ( DmaBuffer >= 0 )
    {
      v9 = v12;
      if ( (_QWORD)v12 )
      {
        v10 = *(_QWORD *)(v12 + 496) + 0x5B0D4015D7EF503BLL;
        if ( *(_QWORD *)(v12 + 496) == 0xA4F2BFEA2810AFC5uLL )
        {
          v10 = *(_QWORD *)(v12 + 504) + 0x502AEB368390B064LL;
        }
        if ( !v10 )
        {
          *(_QWORD *)(a1 + 136) |= 0x100000uLL;
          *(_BYTE *)(a1 + 945) = *(_BYTE *)(v9 + 103);
        }
      }
    }
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)ExtendedCommand);
  NvmeFreeDmaBuffer(a1, 0x200u, v11, v12, *((__int64 *)&v12 + 1));
  return (unsigned int)DmaBuffer;
}
