/*
 * XREFs of NvmeControllerConfigAsyncEvent
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerConfigAsyncEvent(__int64 a1)
{
  __int64 v1; // rbx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v4; // rdi
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebp

  v1 = *(_QWORD *)(a1 + 592);
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  v4 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  v6 = *(_QWORD *)(a1 + 1048);
  v7 = *(_DWORD *)(v1 + 92) & 0x300 | ((*(_BYTE *)(v1 + 261) & 8) << 7) | 0x1F;
  if ( v6 )
  {
    v7 &= *(_DWORD *)(v6 + 28);
  }
  v8 = *(_QWORD *)&v4->Type;
  *(_BYTE *)(v8 + 4096) = 9;
  *(_BYTE *)(v8 + 4136) = 11;
  *(_DWORD *)(v8 + 4140) = v7;
  v9 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v4, 1);
  if ( v9 >= 0 )
  {
    *(_DWORD *)(a1 + 1224) = v7;
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)v4);
  return (unsigned int)v9;
}
