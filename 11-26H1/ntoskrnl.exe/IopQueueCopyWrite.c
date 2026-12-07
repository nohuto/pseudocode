/*
 * XREFs of IopQueueCopyWrite
 * Callers:
 *     <none>
 * Callees:
 *     IopSynchronousServiceTail
 */

__int64 __fastcall IopQueueCopyWrite(__int64 a1)
{
  return IopSynchronousServiceTail(
           *(PDEVICE_OBJECT *)(a1 + 8),
           *(PIRP *)a1,
           *(struct _FILE_OBJECT **)(a1 + 16),
           (*(_DWORD *)(*(_QWORD *)a1 + 16LL) & 0x800) != 0,
           0,
           0,
           1u);
}
