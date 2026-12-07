/*
 * XREFs of KeConfigureHeteroPolicy
 * Callers:
 *     PopConfigureHeteroPolicies
 * Callees:
 *     <none>
 */

char __fastcall KeConfigureHeteroPolicy(_DWORD *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 i; // rax
  int v5; // ecx
  char v6; // r9
  __int64 v7; // r10
  int *v8; // rdi
  char *v9; // r11
  char *v10; // rbx
  __int64 j; // rcx
  int v12; // eax
  char v13; // al
  char v14; // al
  char result; // al

  if ( *a1 >= 9u )
  {
    *a1 = 0;
  }
  v2 = 0LL;
  do
  {
    v3 = &a1[2 * v2];
    for ( i = 0LL; i != 2; ++i )
    {
      if ( (int)v3[i + 1] >= 5 )
      {
        v3[i + 1] = 0;
      }
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 7 );
  v5 = a1[17];
  if ( (v5 & 0xFFFFFFCC) != 0 )
  {
    a1[17] = 0;
    v5 = 0;
  }
  if ( KiDesiredHeteroCpuPolicy != *a1
    || KiDynamicHeteroCpuPolicyImportantPriority != a1[15]
    || KiDynamicHeteroCpuPolicyMask != v5
    || (v6 = 0, KiDynamicHeteroCpuPolicyExpectedRuntime != a1[16]) )
  {
    KiDesiredHeteroCpuPolicy = *a1;
    v6 = 1;
    KiDynamicHeteroCpuPolicyImportantPriority = a1[15];
    KiDynamicHeteroCpuPolicyMask = a1[17];
    KiDynamicHeteroCpuPolicyExpectedRuntime = a1[16];
    KiDynamicHeteroCpuPolicyExpectedCycles = *(_DWORD *)(KiProcessorBlock[0] + 68)
                                           * KiDynamicHeteroCpuPolicyExpectedRuntime;
  }
  v7 = 0LL;
  do
  {
    v8 = &KiDynamicHeteroCpuPolicy[2 * v7];
    v9 = (char *)&KiMultiCoreHeteroLowerArchThreshold + 2 * v7;
    v10 = (char *)&KiMultiCoreHeteroUpperArchThreshold + 2 * v7;
    for ( j = 0LL; j != 2; ++j )
    {
      v12 = a1[2 * v7 + 1 + j];
      if ( v8[j] != v12 )
      {
        v6 = 1;
        v8[j] = v12;
      }
      v13 = *((_BYTE *)a1 + 2 * v7 + j + 90);
      if ( v9[j] != v13 )
      {
        v6 = 1;
        v9[j] = v13;
      }
      v14 = *((_BYTE *)a1 + 2 * v7 + j + 76);
      if ( v10[j] != v14 )
      {
        v6 = 1;
        v10[j] = v14;
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 7 );
  result = v6;
  KiQosHysteresisTimerPeriod = a1[18];
  return result;
}
