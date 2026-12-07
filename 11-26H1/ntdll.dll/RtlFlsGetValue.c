/*
 * XREFs of RtlFlsGetValue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlFlsGetValue(ULONG FlsIndex, PVOID *FlsData)
{
  _QWORD *v2; // rax
  ULONG v4; // r10d
  __int64 v5; // rdx
  PVOID *v6; // rax
  NTSTATUS result; // eax

  v2 = NtCurrentTeb()->FlsData;
  if ( FlsIndex - 1 > 0xFEE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v2 )
  {
    return STATUS_MEMORY_NOT_ALLOCATED;
  }
  v4 = FlsIndex + 16;
  _BitScanReverse(&FlsIndex, FlsIndex + 16);
  v5 = v2[FlsIndex - 2];
  if ( v5 && (v6 = (PVOID *)(v5 + 8 * ((v4 ^ (1 << FlsIndex)) + 1LL))) != 0LL )
  {
    *FlsData = *v6;
    return 0;
  }
  else
  {
    result = 0;
    *FlsData = 0LL;
  }
  return result;
}
