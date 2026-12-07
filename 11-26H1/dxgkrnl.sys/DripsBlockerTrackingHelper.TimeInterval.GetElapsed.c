/*
 * XREFs of ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 * Callers:
 *     ?AddActiveTime@DripsBlockerTrackingHelper@@IEAAXII@Z
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 *     ?Stop@TimeInterval@DripsBlockerTrackingHelper@@QEAA_KXZ
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 */

unsigned __int64 __fastcall DripsBlockerTrackingHelper::TimeInterval::GetElapsed(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // kr00_8
  __int64 v6; // rcx
  int v8; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v9 = 0LL;
  v3 = v2.QuadPart - a1;
  v5 = v2.QuadPart - a1;
  v4 = (unsigned __int64)(v2.QuadPart - a1) * (unsigned __int128)0x989680uLL;
  if ( is_mul_ok(v5, 0x989680uLL) )
  {
    return v4 / (unsigned __int64)PerformanceFrequency.QuadPart;
  }
  v9 = -1LL;
  if ( (int)RtlULongLongMult(v3, 0x3E8uLL, &v9) < 0 )
  {
    return 0LL;
  }
  v8 = RtlULongLongMult(v9 / PerformanceFrequency.QuadPart, 0x2710uLL, &v9);
  v6 = 0LL;
  if ( v8 >= 0 )
  {
    return v9;
  }
  return v6;
}
