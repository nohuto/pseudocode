/*
 * XREFs of DpiVerifyResources
 * Callers:
 *     DpMapMemory
 * Callees:
 *     _guard_dispatch_icall
 *     DpiDecodeResourceDescriptorLength
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DpiVerifyResources(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        char a4,
        char a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbp
  __int64 v9; // r13
  _DWORD *v10; // r12
  __int64 v11; // rax
  __int64 i; // rsi
  __int64 v13; // r15
  _DWORD *v14; // rdi
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  __int64 *j; // rdi
  unsigned int v20; // esi
  signed __int64 v21; // rax
  unsigned __int8 (__fastcall *v22)(_QWORD, __int64, _QWORD, __int64 *, __int64 *); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29; // [rsp+80h] [rbp+8h] BYREF
  char v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v7 = *(_QWORD *)(a1 + 64);
  v29 = 0LL;
  v9 = a3;
  *a7 = 0LL;
  v10 = *(_DWORD **)(v7 + 1312);
  if ( v10 )
  {
    v11 = *a2;
    if ( *a2 != 786432 && v11 != 655360 && v11 != 944 && v11 != 960 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *v10 )
        {
          v20 = -1073741811;
          WdLogSingleEntry1(3LL, *a2);
          WdLogGlobalForLineNumber = 4058;
          return v20;
        }
        v13 = 0LL;
        v14 = &v10[9 * i];
        while ( (unsigned int)v13 < v14[4] )
        {
          if ( a4 == 1 )
          {
            if ( LOBYTE(v14[5 * v13 + 5]) != 1 )
            {
              goto LABEL_24;
            }
            v15 = *(_QWORD *)&v14[5 * v13 + 6];
            v16 = (unsigned int)v14[5 * v13 + 8];
          }
          else
          {
            if ( a4 || ((LOBYTE(v14[5 * v13 + 5]) - 3) & 0xFB) != 0 )
            {
              goto LABEL_24;
            }
            v15 = *(_QWORD *)&v14[5 * v13 + 6];
            v16 = DpiDecodeResourceDescriptorLength((unsigned __int8 *)&v14[5 * v13 + 5]);
            a4 = v30;
          }
          v21 = v15 + v16;
          if ( *a2 >= v15 && *a2 + v9 <= v21 )
          {
            goto LABEL_32;
          }
LABEL_24:
          v13 = (unsigned int)(v13 + 1);
        }
      }
    }
    if ( *(_BYTE *)(v7 + 1155) == 1 )
    {
      if ( v11 != 786432 )
      {
        v22 = *(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *, __int64 *))(v7 + 592);
        if ( v22 )
        {
          v23 = *a2;
          v28[0] = 0LL;
          LODWORD(v29) = a4 != 0;
          if ( v22(*(_QWORD *)(v7 + 568), v23, a3, &v29, v28) == 1 )
          {
            *a2 = v28[0];
          }
        }
      }
LABEL_32:
      v20 = 0;
      KeWaitForSingleObject((PVOID)(v7 + 2544), Executive, 0, 0, 0LL);
      for ( j = *(__int64 **)(v7 + 2528); *j != *(_QWORD *)(v7 + 2528); j = (__int64 *)*j )
      {
        v17 = j[4];
        if ( *a2 < v17 + *((unsigned int *)j + 10) && *a2 + v9 > v17 )
        {
          v29 = (unsigned int)Feature_EnableNonCriticalAsserts__private_featureState;
          if ( (Feature_EnableNonCriticalAsserts__private_featureState & 0x10) == 0 )
          {
            LODWORD(v29) = Feature_EnableNonCriticalAsserts__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor,
              Feature_EnableNonCriticalAsserts__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v29,
              3,
              (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor);
          }
          v24 = *((unsigned int *)j + 14);
          *a6 = v24;
          if ( j[4] == *a2 && *((_DWORD *)j + 10) == (_DWORD)v9 && *((_BYTE *)j + 45) == a5 )
          {
            if ( !a5 || (v25 = j[6], v25 == PsGetCurrentProcess(v24, v17)) )
            {
              v26 = a7;
              v27 = j[8];
              ++*((_DWORD *)j + 6);
              *v26 = v27;
            }
          }
          break;
        }
      }
      KeReleaseMutex((PRKMUTEX)(v7 + 2544), 0);
    }
    else
    {
      v20 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3986;
    }
  }
  else
  {
    v20 = -1073741811;
    WdLogSingleEntry1(3LL, *a2);
    WdLogGlobalForLineNumber = 3927;
  }
  return v20;
}
