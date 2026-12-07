/*
 * XREFs of InitializeEnergyEstimationForEfficiencyClass
 * Callers:
 *     InitializeEnergyEstimation
 * Callees:
 *     DisableEnergyEstimation
 *     DisablePerformanceMonitoringCounters
 *     EnableEnergyEstimation
 *     EnablePerformanceMonitoringCounters
 *     EnumerateNextDevice
 *     InitializeEnumerationContext
 *     memset
 *     ResetEnumerationContext
 */

__int64 __fastcall InitializeEnergyEstimationForEfficiencyClass(unsigned int a1)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  int v4; // r11d
  unsigned int v5; // edx
  __int64 v6; // rdi
  __int64 v7; // r8
  char *v8; // rdx
  __int64 v9; // rcx
  int v10; // r11d
  _OWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  v2 = (unsigned __int64)a1 << 8;
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v11);
  ResetEnumerationContext((__int64 *)v11);
  while ( 1 )
  {
    result = EnumerateNextDevice((__int64 *)v11, &v12);
    if ( (_DWORD)result )
    {
      break;
    }
    if ( _bittest64((const signed __int64 *)(v12 + 280), 0x25u) )
    {
      if ( *(unsigned __int8 *)(v12 + 376) == a1 )
      {
        result = EnableEnergyEstimation(v12);
        v4 = result;
        if ( (int)result < 0 )
        {
          break;
        }
      }
    }
  }
  if ( v4 >= 0 )
  {
    goto LABEL_35;
  }
  InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v11);
  ResetEnumerationContext((__int64 *)v11);
  while ( 1 )
  {
    result = EnumerateNextDevice((__int64 *)v11, &v12);
    if ( (_DWORD)result )
    {
      break;
    }
    if ( _bittest64((const signed __int64 *)(v12 + 280), 0x25u) && *(unsigned __int8 *)(v12 + 376) == a1 )
    {
      DisableEnergyEstimation(v12);
    }
  }
  v5 = *(_DWORD *)((char *)&Globals[232] + v2);
  v6 = 0LL;
  *(__int64 *)((char *)&Globals[258] + v2) = 0LL;
  *(__int64 *)((char *)&Globals[257] + v2) = 0LL;
  if ( v5 )
  {
    v7 = 0LL;
    do
    {
      result = (__int64)Globals + v2;
      if ( (*(_DWORD *)((_BYTE *)&Globals[233] + 12 * v7 + v2) & 1) == 0 )
      {
        if ( (_DWORD)v7 != (_DWORD)v6 )
        {
          v8 = (char *)Globals + v2;
          v9 = 3 * v6;
          *(_QWORD *)&v8[4 * v9 + 1860] = *(__int64 *)((char *)&Globals[232] + 12 * v7 + v2 + 4);
          result = *(unsigned int *)((char *)&Globals[233] + 12 * v7 + v2 + 4);
          *(_DWORD *)&v8[4 * v9 + 1868] = result;
          v5 = *(_DWORD *)((char *)&Globals[232] + v2);
        }
        v6 = (unsigned int)(v6 + 1);
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < v5 );
  }
  if ( v5 != (_DWORD)v6 )
  {
    result = (__int64)memset((char *)&Globals[232] + 12 * v6 + v2 + 4, 0, 12LL * (v5 - (unsigned int)v6));
    *(_DWORD *)((char *)&Globals[232] + v2) = v6;
  }
  if ( !(_DWORD)v6 )
  {
    goto LABEL_35;
  }
  ResetEnumerationContext((__int64 *)v11);
  while ( 1 )
  {
    result = EnumerateNextDevice((__int64 *)v11, &v12);
    if ( (_DWORD)result )
    {
      break;
    }
    if ( _bittest64((const signed __int64 *)(v12 + 280), 0x25u) )
    {
      if ( *(unsigned __int8 *)(v12 + 376) == a1 )
      {
        result = EnablePerformanceMonitoringCounters(v12);
        v10 = result;
        if ( (int)result < 0 )
        {
          break;
        }
      }
    }
  }
  if ( v10 < 0 || !*(__int64 *)((char *)&Globals[257] + v2) )
  {
    InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v11);
    ResetEnumerationContext((__int64 *)v11);
    while ( 1 )
    {
      result = EnumerateNextDevice((__int64 *)v11, &v12);
      if ( (_DWORD)result )
      {
        break;
      }
      if ( _bittest64((const signed __int64 *)(v12 + 280), 0x25u) && *(unsigned __int8 *)(v12 + 376) == a1 )
      {
        DisablePerformanceMonitoringCounters(v12);
      }
    }
    *(__int64 *)((char *)&Globals[258] + v2) = 0LL;
    *(__int64 *)((char *)&Globals[257] + v2) = 0LL;
LABEL_35:
    if ( !*(__int64 *)((char *)&Globals[257] + v2) )
    {
      result = (__int64)ComputeProcessorEnergy;
      *(__int64 *)((char *)&Globals[257] + v2) = (__int64)ComputeProcessorEnergy;
    }
  }
  return result;
}
