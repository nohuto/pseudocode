/*
 * XREFs of NvmeControllerBuildIoPollingConfiguration
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeControllerBuildIoPollingConfiguration(__int64 a1)
{
  _IRP *ExtendedCommand; // rdi
  __int64 v3; // r8
  int DmaBuffer; // ebp
  __int64 *v5; // rbx
  __int64 v6; // r8
  __int64 result; // rax
  _BYTE *v8; // rcx
  unsigned __int8 v9; // dl
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int16 v15; // cx
  __int16 v16; // cx
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v17 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  if ( ExtendedCommand )
  {
    DmaBuffer = NvmeAllocateDmaBuffer(a1, 0x1000u, v3, (void **)&v17, (_QWORD *)&v17 + 1, 0);
    if ( DmaBuffer >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x40u;
      *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
      *(_OWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = v17;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 4096;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerBuildIoPollingConfigurationCompletion;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
      v11 = *(_QWORD *)&ExtendedCommand->Type;
      v12 = *((_QWORD *)&v17 + 1);
      *(_BYTE *)(v11 + 4096) = 10;
      *(_QWORD *)(v11 + 4120) = v12;
      *(_BYTE *)(v11 + 4136) = -48;
      DmaBuffer = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, ExtendedCommand, 1);
      if ( DmaBuffer >= 0 )
      {
        v5 = (__int64 *)(a1 + 1736);
        goto LABEL_4;
      }
    }
  }
  else
  {
    DmaBuffer = -1073741670;
  }
  v5 = (__int64 *)(a1 + 1736);
  **(_BYTE **)(a1 + 1736) = 0;
LABEL_4:
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)ExtendedCommand);
  result = NvmeFreeDmaBuffer(a1, 0x1000u, v6, v17, *((__int64 *)&v17 + 1));
  if ( !*(_BYTE *)*v5 )
  {
    result = *(_QWORD *)(a1 + 1048);
    if ( *(_BYTE *)(result + 32) )
    {
      *(_BYTE *)*v5 = 1;
    }
  }
  v8 = (_BYTE *)*v5;
  if ( *(_BYTE *)*v5 )
  {
    v9 = v8[24];
    if ( v9 )
    {
      v5 = (__int64 *)(a1 + 1736);
      v10 = v8[24];
      if ( v9 > 0x64u )
      {
        v10 = 100;
      }
    }
    else
    {
      v10 = *(_BYTE *)(*(_QWORD *)(a1 + 1048) + 32LL);
    }
    v8[4] = v10;
    v13 = *(_DWORD *)(*v5 + 28);
    if ( !v13 )
    {
      v13 = *(_DWORD *)(*(_QWORD *)(a1 + 1048) + 44LL);
    }
    *(_DWORD *)(*v5 + 8) = v13;
    v14 = *v5;
    result = *(unsigned int *)(*v5 + 32);
    if ( (result & 1) != 0 )
    {
      *(_DWORD *)(v14 + 12) = result;
    }
    else
    {
      *(_DWORD *)(v14 + 12) ^= ((unsigned __int8)*(_DWORD *)(v14 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 2;
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 4;
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 8;
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 0x10;
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 0x20;
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a1 + 1048) + 76LL) >> 1)) & 0x40;
      result = *(_QWORD *)(a1 + 1048);
      *(_DWORD *)(*v5 + 12) ^= ((unsigned __int8)*(_DWORD *)(*v5 + 12) ^ (unsigned __int8)(*(_DWORD *)(result + 76) >> 1)) & 0x80;
    }
  }
  if ( DmaBuffer >= 0 )
  {
    result = *v5;
    if ( *(_WORD *)(*v5 + 20) >= 0x101u )
    {
      v15 = *(_WORD *)(result + 36);
      if ( v15 )
      {
        *(_WORD *)(result + 16) = v15;
        *(_DWORD *)(*(_QWORD *)(a1 + 128) + 1108LL) = *(unsigned __int16 *)(*v5 + 16);
      }
      result = *v5;
      v16 = *(_WORD *)(*v5 + 38);
      if ( v16 )
      {
        *(_WORD *)(result + 18) = v16;
      }
    }
  }
  return result;
}
