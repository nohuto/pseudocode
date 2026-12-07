/*
 * XREFs of StorpInitializeAdapterTelemetry
 * Callers:
 *     RaidInitializeAdapter
 * Callees:
 *     Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline
 *     StorpInitializeHierarchicalResetBuckets
 */

__int64 __fastcall StorpInitializeAdapterTelemetry(__int64 a1)
{
  __int64 result; // rax

  StorpInitializeHierarchicalResetBuckets(a1);
  *(_DWORD *)(a1 + 5408) &= 0xFFFFFFF0;
  *(_QWORD *)(a1 + 5280) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(a1 + 5288) = 0LL;
  *(_QWORD *)(a1 + 5296) = 0LL;
  *(_QWORD *)(a1 + 5304) = 0LL;
  *(_QWORD *)(a1 + 5312) = 0LL;
  *(_QWORD *)(a1 + 5320) = 0LL;
  *(_QWORD *)(a1 + 5328) = 0LL;
  *(_QWORD *)(a1 + 5336) = 0LL;
  *(_QWORD *)(a1 + 5344) = 0LL;
  *(_QWORD *)(a1 + 5352) = 0LL;
  *(_QWORD *)(a1 + 5360) = 0LL;
  *(_QWORD *)(a1 + 5368) = 1LL;
  *(_DWORD *)(a1 + 5376) = 0;
  *(_WORD *)(a1 + 5380) = 0;
  result = Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 5408) &= ~0x10u;
  }
  return result;
}
