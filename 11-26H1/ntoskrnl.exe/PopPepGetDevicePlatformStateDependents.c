/*
 * XREFs of PopPepGetDevicePlatformStateDependents
 * Callers:
 *     PopDiagTraceDeviceVerboseRundown
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

char __fastcall PopPepGetDevicePlatformStateDependents(LONG *a1, int *a2)
{
  KIRQL v4; // r11
  int v6; // ecx
  __int64 i; // rdx
  unsigned int j; // edx
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // r8d
  __int64 v12; // rcx

  *a2 = 0;
  v4 = ExAcquireSpinLockShared(a1 + 16);
  if ( a1[43] == 2 )
  {
    v6 = *a2;
    for ( i = 0LL; i != 3; ++i )
    {
      v6 |= a1[i + 36];
      *a2 = v6;
    }
    for ( j = 0; j < a1[45]; ++j )
    {
      v9 = 0LL;
      v10 = 52LL * j;
      if ( a1[v10 + 95] )
      {
        v11 = *a2;
        do
        {
          v12 = 3 * v9;
          v9 = (unsigned int)(v9 + 1);
          v11 |= *(_DWORD *)(*(_QWORD *)&a1[v10 + 98] + 8 * v12 + 16);
          *a2 = v11;
        }
        while ( (unsigned int)v9 < a1[v10 + 95] );
      }
    }
  }
  ExReleaseSpinLockShared(a1 + 16, v4);
  return 0;
}
