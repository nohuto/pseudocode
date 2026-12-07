/*
 * XREFs of KsepLoadShimProvider
 * Callers:
 *     KsepResolveApplicableShimsForDriver
 * Callees:
 *     KsepStringConcatenate
 *     KsepStringFree
 *     ZwLoadDriver
 */

__int64 __fastcall KsepLoadShimProvider(__int64 a1)
{
  _WORD *v2; // r8
  int v3; // ebx
  UNICODE_STRING DriverServiceName; // [rsp+20h] [rbp-18h] BYREF

  DriverServiceName = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a1 + 64) & 2) == 0 )
  {
    return 3221225659LL;
  }
  v2 = *(_WORD **)(a1 + 40);
  if ( !v2 )
  {
    return 3221225473LL;
  }
  v3 = KsepStringConcatenate(
         (__int64)&DriverServiceName,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\",
         v2,
         0);
  if ( v3 >= 0 )
  {
    v3 = ZwLoadDriver(&DriverServiceName);
    if ( v3 == -1073741554 )
    {
      v3 = 0;
    }
  }
  KsepStringFree((__int64)&DriverServiceName);
  return (unsigned int)v3;
}
