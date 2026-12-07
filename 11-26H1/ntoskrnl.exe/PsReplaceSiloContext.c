/*
 * XREFs of PsReplaceSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     PspIsSiloContext
 *     PspStorageReplaceObject
 */

NTSTATUS PsReplaceSiloContext(PESILO Silo, ULONG ContextSlot, PVOID NewSiloContext, PVOID *OldSiloContext)
{
  char *v5; // r8
  unsigned __int64 *v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // rax

  if ( !PspIsSiloContext((__int64)NewSiloContext) )
  {
    return PspStorageReplaceObject(v8, ContextSlot, v5, v6);
  }
  v9 = (*(v5 - 22) & 0x40) != 0
     ? (_QWORD *)(*(_QWORD *)&v5[-(unsigned __int8)ObpInfoMaskToOffset[*(v5 - 22) & 0x7F] - 48] + 32LL)
     : 0LL;
  if ( *v9 == v7 )
  {
    return PspStorageReplaceObject(v8, ContextSlot, v5, v6);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
