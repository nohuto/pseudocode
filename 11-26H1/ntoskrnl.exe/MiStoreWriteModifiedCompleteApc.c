/*
 * XREFs of MiStoreWriteModifiedCompleteApc
 * Callers:
 *     <none>
 * Callees:
 *     MiWriteComplete
 */

void __fastcall MiStoreWriteModifiedCompleteApc(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  MiWriteComplete(*a4, (NTSTATUS *)*a4 + 6, 0);
}
