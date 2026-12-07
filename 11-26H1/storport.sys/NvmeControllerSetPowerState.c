/*
 * XREFs of NvmeControllerSetPowerState
 * Callers:
 *     NvmeControllerPowerSetFState
 *     NvmeControllerPowerSetPState
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerGetPowerState
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetPowerState(_SLIST_HEADER *a1, unsigned __int8 a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v5; // rdi
  __int64 v7; // rcx
  __int64 PowerState; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  unsigned int v11; // edx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx

  ExtendedCommand = NvmeControllerGetExtendedCommand(a1);
  v5 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x800u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  NvmeControllerGetPowerState((__int64)a1, *(_BYTE *)(*(_QWORD *)(a1[8].Alignment + 160) + 180LL));
  PowerState = NvmeControllerGetPowerState(v7, a2);
  if ( PowerState && v10 )
  {
    if ( *(unsigned int *)(v10 + 8) + (unsigned __int64)*(unsigned int *)(PowerState + 4) > v9 )
    {
LABEL_9:
      LOWORD(v11) = 1;
      goto LABEL_10;
    }
    LODWORD(v9) = *(_DWORD *)(v10 + 8) + *(_DWORD *)(PowerState + 4);
  }
  if ( (unsigned int)v9 < 0x1E8480 )
  {
    goto LABEL_9;
  }
  v11 = (unsigned int)v9 / 0xF4240;
LABEL_10:
  WORD2(v5->IoStatus.Pointer) = v11;
  v12 = *(_QWORD *)&v5->Type;
  v13 = *(_DWORD *)(*(_QWORD *)&v5->Type + 4140LL);
  *(_BYTE *)(v12 + 4096) = 9;
  *(_BYTE *)(v12 + 4136) = 2;
  *(_DWORD *)(v12 + 4140) = v13 ^ ((unsigned __int8)v13 ^ a2) & 0x1F;
  v14 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v5, 1);
  NvmeControllerReclaimExtendedCommand(a1, (__int64)v5);
  return v14;
}
