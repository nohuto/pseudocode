/*
 * XREFs of RtlpHpGCTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 *     RtlpHpTlLogGCTimerFinished
 */

char __fastcall RtlpHpGCTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char result; // al

  RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpHpGCTimerEnumProcessHeapsCallback, a2, 4);
  result = (unsigned __int8)RtlpHpHeapFeatures >> 4;
  if ( (RtlpHpHeapFeatures & 0x10) != 0 )
  {
    result = RtlpHpTlLogGCTimerFinished(v4, v3, v5, v6);
  }
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
