/*
 * XREFs of PsInsertSiloContext
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspAssignSiloSystemRootPath
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     PspIsSiloContext
 *     PspStorageInsertObject
 */

NTSTATUS PsInsertSiloContext(PESILO Silo, ULONG ContextSlot, PVOID SiloContext)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned int v6; // r11d
  _QWORD *v8; // rax

  if ( !PspIsSiloContext((__int64)SiloContext) )
  {
    return PspStorageInsertObject(v5, v6, 0, v3);
  }
  v8 = (*(_BYTE *)(v3 - 22) & 0x40) != 0
     ? (_QWORD *)(*(_QWORD *)(v3 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v3 - 22) & 0x7F]) + 32LL)
     : 0LL;
  if ( *v8 == v4 )
  {
    return PspStorageInsertObject(v5, v6, 0, v3);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
