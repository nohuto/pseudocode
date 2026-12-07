/*
 * XREFs of WheapApplyThresholdChecks
 * Callers:
 *     WheaReportHwError
 * Callees:
 *     WheapGetErrorThresholdInformation
 */

char __fastcall WheapApplyThresholdChecks(__int64 a1, __int64 a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  ++*(_DWORD *)(a1 + 84);
  LODWORD(v5) = 0;
  v4 = 0;
  WheapGetErrorThresholdInformation(a1, &v4, &v5);
  if ( (unsigned int)v5 <= 1 )
  {
    return 0;
  }
  if ( v4
    && (signed __int64)(KeMaximumIncrement * (SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 72))) / 10000000 > (unsigned __int64)v4 )
  {
    *(_DWORD *)(a1 + 80) = 1;
    *(_QWORD *)(a1 + 72) = SharedUserData.TickCountQuad;
    return 0;
  }
  if ( ++*(_DWORD *)(a1 + 80) < (unsigned int)v5 )
  {
    return 0;
  }
  *(_DWORD *)(a1 + 80) = 0;
  return 1;
}
