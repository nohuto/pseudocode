/*
 * XREFs of NvmeControllerSetWriteCacheEnable
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetWriteCacheEnable(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v8; // rdx
  __int64 QuadPart; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax

  v2 = 0;
  v5 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 592) + 525LL) & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 1096);
    if ( (v6 & 6) == 2
      && (((unsigned __int8)v6 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 136) >> 19)) & 1) != 0 )
    {
      ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
      v5 = (__int64)ExtendedCommand;
      if ( ExtendedCommand )
      {
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
        v8 = (_IRP *)ExtendedCommand;
        *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerSetWriteCacheEnableCompletion;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
        QuadPart = ExtendedCommand->QuadPart;
        v10 = *(_QWORD *)(a1 + 1096) & 1LL;
        v11 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140) & 0xFFFFFFFE;
        *(_BYTE *)(QuadPart + 4096) = 9;
        *(_BYTE *)(QuadPart + 4136) = 6;
        *(_DWORD *)(QuadPart + 4140) = v10 | v11;
        v2 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v8, a2);
      }
      else
      {
        v2 = -1073741670;
      }
    }
  }
  else
  {
    v2 = -1073741637;
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, v5);
  return v2;
}
