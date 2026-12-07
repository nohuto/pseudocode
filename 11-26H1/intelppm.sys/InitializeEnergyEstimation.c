/*
 * XREFs of InitializeEnergyEstimation
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     InitializeEnergyEstimationForEfficiencyClass
 *     RetrieveEfficiencyClassInformation
 */

__int64 InitializeEnergyEstimation()
{
  __int64 v0; // r8
  unsigned int v1; // ebx
  unsigned int i; // edx
  void *v3; // rcx
  unsigned int v4; // edx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  word_140019C08 = 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  qword_140019C18 = PerformanceFrequency.QuadPart;
  HalPrivateDispatchTable[76]((__int64)&qword_140019C20);
  RetrieveEfficiencyClassInformation();
  v0 = (unsigned int)dword_140019A04;
  v1 = 0;
  qword_1400195A8 = 0LL;
  for ( qword_1400195A0 = 0LL; v1 < dword_140019A04; ++v1 )
  {
    InitializeEnergyEstimationForEfficiencyClass(v1);
    v0 = (unsigned int)dword_140019A04;
  }
  qword_1400195A8 = qword_140019B00[0];
  for ( i = 1; i < (unsigned int)v0; ++i )
  {
    if ( Globals[32 * (unsigned __int64)i + 258] != qword_140019B00[0] )
    {
      qword_1400195A8 = (__int64)SnapEnergyCountersDispatch;
      break;
    }
  }
  v3 = (void *)qword_140019AF8[0];
  v4 = 1;
  qword_1400195A0 = qword_140019AF8[0];
  while ( v4 < (unsigned int)v0 )
  {
    if ( Globals[32 * (unsigned __int64)v4 + 257] != qword_140019AF8[0] )
    {
      v3 = ComputeEnergyDispatch;
      qword_1400195A0 = (__int64)ComputeEnergyDispatch;
      break;
    }
    ++v4;
  }
  if ( !v3 )
  {
    v3 = ComputeProcessorEnergy;
    qword_1400195A0 = (__int64)ComputeProcessorEnergy;
  }
  LOBYTE(v0) = byte_140019588;
  return ((__int64 (__fastcall *)(void *, __int64, __int64, __int64 *))qword_1400196C0)(
           v3,
           qword_1400195A8,
           v0,
           Globals);
}
