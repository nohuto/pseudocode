/*
 * XREFs of NvmeControllerGetTemperatureThreshold
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     BuildGetFeaturesTemperatureThresholdCommand
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerGetTemperatureThreshold(__int64 a1, char a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v5; // rdi
  unsigned int v7; // ebx

  *(_WORD *)(a1 + 56) = -1;
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  v5 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerGetTemperatureThresholdCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  BuildGetFeaturesTemperatureThresholdCommand(ExtendedCommand->QuadPart + 4096, 0, 0);
  v7 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v5, a2);
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)v5);
  return v7;
}
