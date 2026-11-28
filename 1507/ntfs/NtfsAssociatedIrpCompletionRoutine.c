/*
 * XREFs of NtfsAssociatedIrpCompletionRoutine @ 0x1C001F820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAssociatedIrpCompletionRoutine(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(_QWORD *)(a2 + 24);
  if ( v2 <= -1 || (unsigned int)(v2 - 1073741834) <= 1 )
    *(_QWORD *)(v3 + 56) = *(_QWORD *)(a2 + 56);
  IoSetMasterIrpStatus(v3, *(unsigned int *)(a2 + 48));
  return 0LL;
}
