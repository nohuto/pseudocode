/*
 * XREFs of RtlFlsGetValue2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID RtlFlsGetValue2(ULONG FlsIndex)
{
  _QWORD *FlsData; // rax
  ULONG v2; // r9d
  __int64 v3; // rdx
  PVOID *v4; // rax

  FlsData = NtCurrentTeb()->FlsData;
  if ( FlsIndex - 1 <= 0xFEE
    && FlsData
    && (v2 = FlsIndex + 16, _BitScanReverse(&FlsIndex, FlsIndex + 16), (v3 = FlsData[FlsIndex - 2]) != 0)
    && (v4 = (PVOID *)(v3 + 8 * ((v2 ^ (1 << FlsIndex)) + 1LL))) != 0LL )
  {
    return *v4;
  }
  else
  {
    return 0LL;
  }
}
