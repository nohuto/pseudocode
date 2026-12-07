/*
 * XREFs of VfMiscKeWaitForMultipleObjects_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateKeWaitUsage
 */

char __fastcall VfMiscKeWaitForMultipleObjects_Entry(__int64 a1)
{
  return ViMiscValidateKeWaitUsage(
           *(_DWORD *)(a1 + 48),
           *(ULONG_PTR **)(a1 + 40),
           *(_BYTE *)(a1 + 25),
           *(_QWORD **)(a1 + 16),
           *(_QWORD *)a1);
}
