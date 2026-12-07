/*
 * XREFs of EnablePerformanceMonitoringCounters
 * Callers:
 *     InitializeEnergyEstimationForEfficiencyClass
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall EnablePerformanceMonitoringCounters(__int64 a1)
{
  unsigned __int64 v1; // r9
  unsigned int v3; // esi
  int v4; // ebx
  __int64 i; // r8
  int v6; // eax
  _QWORD *Pool2; // rax
  _QWORD *v8; // rdi
  int v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-48h] BYREF

  v1 = (unsigned __int64)*(unsigned __int8 *)(a1 + 376) << 8;
  v11 = 0LL;
  v10 = 0;
  v3 = *(_DWORD *)((char *)&Globals[232] + v1);
  if ( v3 )
  {
    if ( v3 > 4 )
    {
      return (unsigned int)-1073741670;
    }
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v6 = *(_DWORD *)((char *)&Globals[232] + 12 * i + v1 + 4);
      v12[i] = v6;
      if ( (unsigned int)(v6 - 2) > 0x15 )
      {
        return (unsigned int)-1073741637;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, (ULONG)1919119952);
    v8 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(a1 + 368) = Pool2;
      v10 = 1953719621;
      v4 = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD, int *, __int64 *, _QWORD))HalPrivateDispatchTable[150])(
             *(unsigned int *)(a1 + 56),
             v12,
             v3,
             &v10,
             &v11,
             0LL);
      if ( v4 < 0 )
      {
        ExFreePoolWithTag(v8, (ULONG)1919119952);
        *(_QWORD *)(a1 + 368) = 0LL;
      }
      else
      {
        v8[1] = v11;
        *(_DWORD *)v8 = v3;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}
