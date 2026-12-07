/*
 * XREFs of NvmeControllerSetIoQueueCount
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerGetInterruptMessageCount
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetIoQueueCount(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  unsigned int InterruptMessageCount; // edi
  char v7; // dl
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // di
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  __int16 v12; // ax
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  __int64 v14; // r14
  int v15; // ebx
  _IRP *v16; // rdx
  __int64 QuadPart; // rax

  InterruptMessageCount = NvmeControllerGetInterruptMessageCount(a1);
  if ( v7 )
  {
    v8 = *(_WORD *)(v5 + 22);
    v9 = *(_WORD *)(v5 + 26);
  }
  else
  {
    v8 = *((_WORD *)g_CpuInfo + 4);
    if ( InterruptMessageCount <= 1 )
    {
      if ( *(_BYTE *)(v5 + 1728) != 1
        || (v9 = *((_WORD *)g_CpuInfo + 4), (*(_DWORD *)(*(_QWORD *)(v5 + 128) + 416LL) & 0x200) == 0) )
      {
        v9 = 1;
      }
    }
    else
    {
      v9 = InterruptMessageCount - 1;
    }
    v10 = *(_QWORD *)(v5 + 1048);
    if ( v10 )
    {
      if ( *(_WORD *)(v10 + 8) )
      {
        v8 = *(_WORD *)(v10 + 8);
      }
      else if ( (*(_DWORD *)(v10 + 24) & 0x400000) != 0 )
      {
        v8 *= 2;
      }
      v11 = *(_WORD *)(v10 + 10);
      if ( !v11 )
      {
        v11 = v9;
      }
      v9 = v11;
      if ( *(_DWORD *)(v10 + 92) )
      {
        v12 = *(_WORD *)(v10 + 92);
        v8 += v12;
        v9 = v11 + v12;
      }
    }
    if ( v8 <= v9 )
    {
      v8 = v9;
    }
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  v14 = (__int64)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    v15 = -1073741670;
LABEL_22:
    *(_WORD *)(a1 + 22) = 0;
    *(_WORD *)(a1 + 26) = 0;
    goto LABEL_23;
  }
  *(_WORD *)(a1 + 22) = v8;
  *(_WORD *)(a1 + 26) = v9;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a3 << 6)) & 0x40;
  v16 = (_IRP *)ExtendedCommand;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerSetIoQueueCountCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  QuadPart = ExtendedCommand->QuadPart;
  *(_BYTE *)(QuadPart + 4096) = 9;
  *(_BYTE *)(QuadPart + 4136) = 7;
  *(_WORD *)(QuadPart + 4140) = v8 - 1;
  *(_WORD *)(QuadPart + 4142) = v9 - 1;
  v15 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v16, a3);
  if ( v15 < 0 )
  {
    goto LABEL_22;
  }
LABEL_23:
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, v14);
  return (unsigned int)v15;
}
