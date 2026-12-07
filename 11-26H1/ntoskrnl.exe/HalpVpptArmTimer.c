/*
 * XREFs of HalpVpptArmTimer
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     HalpVpptUpdatePhysicalTimer
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall HalpVpptArmTimer(__int64 *a1, int a2, __int64 a3)
{
  int v3; // edi
  __int64 v8; // rsi
  __int64 *v9; // rax
  __int64 **v10; // rcx
  ULONGLONG v11; // rdx
  __int64 v12; // rax
  int *v13; // rax
  __int64 i; // rcx
  __int64 v15; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp+8h] BYREF

  v3 = -1;
  if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    return 3221225659LL;
  }
  byte_140FBC8F8 = HalpAcquireHighLevelLock(&qword_140FBC8F0);
  if ( *(int **)&HalpVpptQueue == &HalpVpptQueue )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL);
    v3 = *(_DWORD *)(*(_QWORD *)&HalpVpptQueue + 16LL);
  }
  if ( *((_BYTE *)a1 + 24) )
  {
    v9 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 )
    {
      goto LABEL_17;
    }
    v10 = (__int64 **)a1[1];
    if ( *v10 != a1 )
    {
      goto LABEL_17;
    }
    *v10 = v9;
    v9[1] = (__int64)v10;
  }
  v11 = RtlGetInterruptTimePrecise(&PerformanceCounter) + a3;
  v12 = 0LL;
  a1[4] = v11;
  if ( a2 != 3 )
  {
    v12 = a3;
  }
  a1[5] = v12;
  v13 = &HalpVpptQueue;
  for ( i = *(_QWORD *)&HalpVpptQueue; (int *)i != &HalpVpptQueue && v11 >= *(_QWORD *)(i + 32); i = *(_QWORD *)i )
  {
    v13 = (int *)i;
  }
  v15 = *(_QWORD *)v13;
  if ( *(int **)(*(_QWORD *)v13 + 8LL) != v13 )
  {
LABEL_17:
    __fastfail(3u);
  }
  *a1 = v15;
  a1[1] = (__int64)v13;
  *(_QWORD *)(v15 + 8) = a1;
  *(_QWORD *)v13 = a1;
  if ( *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL) != v8 || *(_DWORD *)(*(_QWORD *)&HalpVpptQueue + 16LL) != v3 )
  {
    HalpVpptUpdatePhysicalTimer(i);
  }
  *((_DWORD *)a1 + 5) = 2;
  *((_BYTE *)a1 + 24) = 1;
  HalpReleaseHighLevelLock(&qword_140FBC8F0, byte_140FBC8F8);
  return 0LL;
}
