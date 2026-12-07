/*
 * XREFs of NvmeGetIdentifyNamespaceData
 * Callers:
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeNamespaceIdentify
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeGetIdentifyNamespaceData(_SLIST_HEADER *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  __int64 v9; // rdi
  _IRP *v11; // rdx
  __int64 QuadPart; // rax
  unsigned int v13; // ebx

  if ( !a5 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(a1);
  v9 = (__int64)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  v11 = (_IRP *)ExtendedCommand;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = a2;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = a3;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 4096;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  QuadPart = ExtendedCommand->QuadPart;
  *(_BYTE *)(QuadPart + 4096) = 6;
  *(_DWORD *)(QuadPart + 4100) = a5;
  *(_QWORD *)(QuadPart + 4120) = a3;
  *(_BYTE *)(QuadPart + 4136) = 0;
  v13 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, v11, 1);
  NvmeControllerReclaimExtendedCommand(a1, v9);
  return v13;
}
