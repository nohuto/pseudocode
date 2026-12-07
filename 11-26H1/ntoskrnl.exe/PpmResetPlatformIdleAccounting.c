/*
 * XREFs of PpmResetPlatformIdleAccounting
 * Callers:
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 * Callees:
 *     memset_0
 */

__int64 __fastcall PpmResetPlatformIdleAccounting(int *a1)
{
  unsigned int v1; // edi
  int v2; // esi
  unsigned int i; // edx
  int *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax

  v1 = a1[1];
  v2 = *a1;
  memset_0(a1, 0, 1032 * v1 + 40);
  for ( i = 0; i < v1; ++i )
  {
    v5 = &a1[258 * i];
    v6 = 0LL;
    *((_QWORD *)v5 + 8) = -1LL;
    do
    {
      v7 = v6++;
      *(_QWORD *)&v5[8 * v7 + 62] = -1LL;
    }
    while ( v6 != 26 );
  }
  a1[1] = v1;
  *a1 = v2 + 1;
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *((_QWORD *)a1 + 4) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  a1[6] = 0;
  return result;
}
