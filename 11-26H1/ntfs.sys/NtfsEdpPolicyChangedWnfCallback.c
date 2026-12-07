/*
 * XREFs of NtfsEdpPolicyChangedWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsEdpPolicyChangedWnfCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  bool v4; // zf
  int WnfStateData; // eax
  unsigned int v6; // r8d
  int v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+34h] [rbp-14h] BYREF
  _DWORD v10[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = *a2;
  v3 = 0;
  v4 = *a2 == WNF_EFS_SOFTWARE_HIVE_AVAILABLE;
  v10[0] = 0;
  v9 = 0;
  if ( v4 )
  {
    ExSubscribeWnfStateChange(
      (__int64)&xmmword_1400999C8 + 8,
      (__int64)&WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
      1LL,
      0LL,
      (__int64)NtfsEdpPolicyChangedWnfCallback,
      0LL);
    return v3;
  }
  if ( v2 != WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED )
  {
    return v3;
  }
  v8 = 4;
  WnfStateData = ExQueryWnfStateData(a1, (__int64)v10, (__int64)&v9, (__int64)&v8);
  v3 = WnfStateData;
  if ( WnfStateData >= 0 )
  {
    if ( v8 == 4 && v9 < 4 && v10[0] )
    {
      byte_1400999C0 = v9 != 0;
      return v3;
    }
    v3 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      return v3;
    }
    v6 = 3997995;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v6);
    return v3;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)WnfStateData < 0xFFFFFFED
    && WnfStateData != -1073741802
    && WnfStateData != -1073741807
    && (unsigned int)(WnfStateData + 2147483643) > 1
    && WnfStateData != -1073741608 )
  {
    v6 = 3997988;
    goto LABEL_18;
  }
  return v3;
}
