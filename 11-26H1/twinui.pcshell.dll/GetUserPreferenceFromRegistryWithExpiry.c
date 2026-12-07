/*
 * XREFs of GetUserPreferenceFromRegistryWithExpiry
 * Callers:
 *     ?IsPreloadEnabledByUser@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callees:
 *     ?TryReadQword@KeyboardHosting@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall GetUserPreferenceFromRegistryWithExpiry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  KeyboardHosting::TryReadQword((__int64)&v6, a2, a3, a4);
  v4 = 0;
  if ( !v7 )
  {
    return 0LL;
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( v6 > *(_QWORD *)&SystemTimeAsFileTime )
  {
    return 1LL;
  }
  LOBYTE(v4) = *(_QWORD *)&SystemTimeAsFileTime - v6 <= 24192000000000LL;
  return (unsigned int)(v4 + 1);
}
